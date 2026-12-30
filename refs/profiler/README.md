# Tracy's profiler zones

The program was built with the Tracy profiler's zones on (`ZoneScoped` and the like; Killshot pointed them out). Each zone has a record in
`.rdata`: a name, the function's own `__FUNCTION__`, the file, the line and a colour, 32 bytes. The code passes it to 0x14033A3B0 when the zone
opens; 0x14033AAB0 closes it. `Source/Include/tracy/Tracy.hpp` has the macros, and the checker compares the record.

`python tools/zones.py` writes both tables from the program.

`zones.csv` has every zone: 1,831 in 1,389 functions, 170 of which have more than one.

- **function**: Blizzard's name in full, with its class, template arguments or lambda. Templates, lambdas and overloads share a short name,
  so `names.csv` leaves those out; look here.
- **prototype or label**: the whole prototype where the zone used `__FUNCSIG__` (521 functions), otherwise the label shown in the profiler, or empty.
- **file, line, path**: where the zone stands: the first statement or so of the block it times. `path` is spelled as the record has it.
- **colour**: 0xEE0000 is Blizzard's for something that blocks.

`types.csv` has the 226 types those signatures name, and whether each is a struct, a class or an enum: a wrong keyword changes `__FUNCSIG__`.

The outlines in `Source/` show the signature and the zones of each function, and of the functions with the same code; a brief has the zones
ready to paste.

The names in `names.csv` with evidence `blizzard-profiler` or `profiler zone` come from these records.
