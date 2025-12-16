#!/usr/bin/env lua

-- Runs all benchmarks in the given directory with the provided interpreter.
-- Usage: test_bench.lua <interpreter_path> <benchmark_dir>

local exec_path = arg[1]
local bench_dir = arg[2]

if not exec_path or not bench_dir then
  io.stderr:write("Usage: ", arg[0], " <interpreter_path> <benchmark_dir>\n")
  os.exit(1)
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
  local data, ok = read_lines(string.format("ls %q/*.lox 2>/dev/null", bench_dir))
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
  local output, ok = read_lines(string.format("%q %q", exec_path, path))
  if not output then
    return { name = path, ok = false, error = "no output" }
  end
  local time_s, last_line = parse_time(output)
  return {
    name = path:match("([^/]+)%.lox$") or path,
    ok = ok,
    time_s = time_s,
    last_line = last_line or "<no output>",
  }
end

local function fmt_time(secs)
  if not secs then return "n/a" end
  return string.format("%.3fs", secs)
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

  local result = run_benchmark(path)
  table.insert(results, result)

  printf("done (%s)\n",
    (result.ok and fmt_time(result.time_s) or "failed"))
end
local script_elapsed = os.difftime(os.time(), script_start)

local name_width = 0
for _, r in ipairs(results) do
  if #r.name > name_width then name_width = #r.name end
end

printf("\nCompleted %d benchmarks in %.1fs\n\n", #results, script_elapsed)
printf("%-" .. name_width .. "s | %12s | %s\n",
  "Benchmark", "Time (s)", "Last line")
printf("%s-+-%s-+-%s\n",
  string.rep("-", name_width),
  string.rep("-", 12),
  string.rep("-", 40))
for _, r in ipairs(results) do
  local t_str = (r.ok and r.time_s) and fmt_time(r.time_s) or "n/a"
  printf("%-" .. name_width .. "s | %12s | %s\n",
    r.name, t_str, r.last_line or "")
end
