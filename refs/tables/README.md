# The data tables' columns

`columns.csv`: every column the program reads from the game's data tables, with its name, offset in the row, kind and width. It comes from the lists the program itself hands to
its table reader (`BinField` arrays in D2Common/DataTbls, all of them in functions that are equal to Debug's), so names and offsets are Blizzard's. `loader` is the function.

- The names are those of the .txt files' headers. In the code a member can be called something else: `aurastate` is `wAuraState` in an assert.
- `text` columns: the width is the room the list allows. Small lists of codes that are read ahead of the real table (`skills` with one column) are in the file too.
- `bit`: the column is one bit, counted from the offset.
- `Source/Include/D2R/TableRows.h` has the rows the game's code uses as C++.
