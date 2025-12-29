#!/usr/bin/env lua

-- Runs all benchmarks in loxcraft/res/benchmarks with ./clang_lox_release.
-- For each benchmark:
--   1) rm -f node_specialized.c
--   2) make clang_lox_release (unspecialized)
--   3) run benchmark -> time #1
--   4) make clang_lox_release (with generated specialization)
--   5) run benchmark -> time #2
-- Outputs a comparison table.

local bench_dir = "loxcraft/res/benchmarks"
local exec_path = "./lox_release_more_inline"

local function cmd_ok(cmd)
    local ok, why, code = os.execute(cmd)
    if type(ok) == "number" then return ok == 0 end
    if ok == true then return true end
    return why == "exit" and code == 0
end

local function read_lines(cmd)
    local handle = io.popen(cmd)
    if not handle then
        return nil, "failed to run: " .. cmd
    end
    local data = handle:read("*a")
    local ok, _, code = handle:close()
    return data, ok or code == 0
end

local function list_benchmarks()
    local data, ok = read_lines(string.format("ls %s/*.lox 2>/dev/null", bench_dir))
    if not ok or not data then
        return {}
    end
    local files = {}
    for path in data:gmatch("[^\r\n]+") do
        table.insert(files, path)
    end
    table.sort(files)
    return files
end

local function parse_time(output)
    local last_line
    for line in output:gmatch("[^\r\n]+") do
        if line:match("%S") then last_line = line end
    end
    if not last_line then return nil, "<no output>" end
    local num = last_line:match("([%d%.]+)")
    return num and tonumber(num) or nil, last_line
end

local function run_benchmark(path)
    local output, ok = read_lines(string.format("%s %q", exec_path, path))
    if not output then
        return { name = path, ok = false, error = "no output" }
    end
    local time_ms, last_line = parse_time(output)
    return {
        name = path:match("([^/]+)%.lox$") or path,
        ok = ok,
        time_ms = time_ms,
        last_line = last_line or "<no output>",
    }
end

local function fmt_time(s)
    if not s then return "n/a" end
    return string.format("%.3fs", s)
end

local function printf(fmt, ...)
    io.write(string.format(fmt, ...))
end

local benchmarks = list_benchmarks()
if #benchmarks == 0 then
    io.stderr:write("No benchmarks found in ", bench_dir, "\n")
    os.exit(1)
end

local results = {}
local script_start = os.time()
for idx, path in ipairs(benchmarks) do
    local bench_name = path:match("([^/]+)%.lox$") or path
    printf("[%d/%d] %s ... ", idx, #benchmarks, bench_name)
    io.flush()

    -- 1) remove specialized code
    if not cmd_ok("rm -f node_specialized.c") then
        io.stderr:write("Failed to remove node_specialized.c\n")
        os.exit(1)
    end

    -- 2) build unspecialized
    if not cmd_ok("make lox_release_more_inline >/dev/null 2>&1") then
        io.stderr:write("Build failed (unspecialized) for ", path, "\n")
        os.exit(1)
    end

    -- 3) run unspecialized
    local unspec = run_benchmark(path)

    -- 4) rebuild specialized
    if not cmd_ok("make lox_release_more_inline >/dev/null 2>&1") then
        io.stderr:write("Build failed (specialized) for ", path, "\n")
        os.exit(1)
    end

    -- 5) run specialized
    local spec = run_benchmark(path)

    table.insert(results, {
        name = unspec.name,
        unspec = unspec,
        spec = spec,
    })

    printf("done (unspec=%s, spec=%s)\n",
        (unspec.ok and fmt_time(unspec.time_ms) or "n/a"),
        (spec.ok and fmt_time(spec.time_ms) or "n/a"))
end
local script_elapsed = os.difftime(os.time(), script_start)

local name_width = 0
for _, r in ipairs(results) do
    if #r.name > name_width then name_width = #r.name end
end

printf("\nCompleted %d benchmarks in %.1fs\n\n", #results, script_elapsed)
printf("%-" .. name_width .. "s | %12s | %12s | %12s | %s\n",
    "Benchmark", "Unspecial (s)", "Special (s)", "Delta (s)", "Last line (spec)")
printf("%s-+-%s-+-%s-+-%s-+-%s\n",
    string.rep("-", name_width),
    string.rep("-", 12),
    string.rep("-", 12),
    string.rep("-", 12),
    string.rep("-", 40))
for _, r in ipairs(results) do
    local u = r.unspec
    local s = r.spec
    local u_str = (u.ok and u.time_ms) and fmt_time(u.time_ms) or "n/a"
    local s_str = (s.ok and s.time_ms) and fmt_time(s.time_ms) or "n/a"
    local delta_str = (u.time_ms and s.time_ms) and string.format("%+.3fs", s.time_ms - u.time_ms) or "n/a"
    printf("%-" .. name_width .. "s | %12s | %12s | %12s | %s\n",
        r.name, u_str, s_str, delta_str, s.last_line or "")
end
