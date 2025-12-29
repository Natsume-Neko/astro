#!/usr/bin/env lua

local bench_dir = "loxcraft/res/benchmarks"
local output_file = "results/inline_compare.txt"
local make_target = "clang_lox_release_custom"
local executable = "./clang_lox_release_custom"
local levels = {0}
for i = 1, 10 do table.insert(levels, i * 100) end
table.insert(levels, 100000)

-- Helper functions
local function cmd_ok(cmd)
    local ok, _, code = os.execute(cmd)
    if type(ok) == "number" then return ok == 0 end
    return ok and (code == 0)
end

local function read_cmd(cmd)
    local f = io.popen(cmd)
    if not f then return nil end
    local s = f:read("*a")
    f:close()
    return s
end

local function get_benchmarks()
    local output = read_cmd("ls " .. bench_dir .. "/*.lox 2>/dev/null")
    if not output then return {} end
    local files = {}
    for line in output:gmatch("[^\r\n]+") do
        table.insert(files, line)
    end
    table.sort(files)
    return files
end

local function parse_time(output)
    local last_line = ""
    for line in output:gmatch("[^\r\n]+") do
        if line:match("%S") then last_line = line end
    end
    if last_line == "" then return "N/A" end
    -- Assuming last line contains the time
    -- Based on run_benchmarks.lua, it tries to match a number
    local num = last_line:match("([%d%.]+)")
    return num or "N/A"
end

local function get_size(exe)
    local output = read_cmd("size " .. exe)
    if not output then return 0 end
    local lines = {}
    for line in output:gmatch("[^\r\n]+") do
        table.insert(lines, line)
    end
    if #lines < 2 then return 0 end
    -- Berkeley format: text data bss dec hex filename
    local text, data = lines[2]:match("(%d+)%s+(%d+)")
    return (tonumber(text) or 0) + (tonumber(data) or 0)
end

local function get_ast_count(exe)
    local output = read_cmd("nm " .. exe .. " | grep SD_ | wc -l")
    if not output then return "0" end
    return output:match("%d+") or "0"
end

-- Main
os.execute("mkdir -p results")
local f_out = io.open(output_file, "w")
if not f_out then
    print("Error opening output file: " .. output_file)
    os.exit(1)
end

local benchmarks = get_benchmarks()
if #benchmarks == 0 then
    print("No benchmarks found in " .. bench_dir)
    os.exit(1)
end

for _, bench_path in ipairs(benchmarks) do
    local bench_name = bench_path:match("([^/]+)%.lox$") or "unknown"
    print("Processing " .. bench_name)

    -- 1. Clean and Prepare node_specialized.c
    os.execute("rm -f node_specialized.c")

    -- Build unspecialized generator (clang_lox)
    -- This ensures we have a binary to run and generate node_specialized.c
    if not cmd_ok("make clang_lox >/dev/null 2>&1") then
        print("Failed to make clang_lox for " .. bench_name)
        goto continue
    end

    -- Run to generate specialized code
    if not cmd_ok("./clang_lox " .. bench_path .. " >/dev/null 2>&1") then
        print("Failed to run clang_lox to generate specialization for " .. bench_name)
        goto continue
    end

    -- Back up the specialized code to ensure consistency across inline levels
    os.execute("cp node_specialized.c node_specialized.c.bak")

    for _, level in ipairs(levels) do
        -- Restore specialized code
        os.execute("cp node_specialized.c.bak node_specialized.c")

        -- Clean target binary to force rebuild
        os.execute("rm -f " .. executable)
        if os.execute("rm -f " .. "clang_lox_release_custom") then end -- ensure deleted

        -- 2. Build specialized with inline level
        local build_cmd = string.format("make %s INLINE_LEVEL=%d >/dev/null 2>&1", make_target, level)
        if not cmd_ok(build_cmd) then
            print("Failed to build level " .. level)
        else
            -- 3. Run and Measure
            local output = read_cmd(executable .. " " .. bench_path)
            local time = parse_time(output)
            local size = get_size(executable)
            local ast_count = get_ast_count(executable)

            local result_line = string.format("[inline_level=%d] [benchmark=%s]: [%s] [%d] [%s]\n",
                                              level, bench_name, time, size, ast_count)
            f_out:write(result_line)
            f_out:flush()
            print(result_line:gsub("\n", ""))
        end
    end

    -- Cleanup backup
    os.execute("rm -f node_specialized.c.bak")

    ::continue::
end

f_out:close()
print("Done. Results in " .. output_file)
