# Tracy's profiler zones

The program was built with the Tracy profiler's zones on (`ZoneScoped` and the like; Killshot pointed them out). Each zone has a record in
`.rdata`: a name, the function's own `__FUNCTION__`, the file, the line and a colour, 0x28 bytes. The code passes it to 0x14033A3B0 when the zone
opens; 0x14033AAB0 closes it.

`zones.csv` has every function that opens one: 1,377 of 1,392 (the records of the other 15 were not found).

- **function**: Blizzard's name in full, with its class, template arguments or lambda. Templates, lambdas and overloads share a short name,
  so `names.csv` leaves those out; look here.
- **prototype or label**: the whole prototype where the zone used `__FUNCSIG__`, otherwise the label shown in the profiler, or empty.
- **file, line**: where the zone stands: the first statement or so of the function's body.

The names in `names.csv` with evidence `blizzard-profiler` or `profiler zone` come from these records.
