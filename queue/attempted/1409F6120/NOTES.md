
## 2d-c104 (claude), 2026-12-26 02:29:30Z

Everything equal but one place: in *hUnit = UNIT{} the original clears 0x190..0x1C0 before the byte at 0x18C; ours clears the byte first. 0x140A05530 (its operator=) copies 0x18C as a struct of 0x28 bytes, then 0x1B4..0x1BD as members. Tried: the byte with a default value, in a nested struct with a default, the tail with = {}, C++14, UNIT(). 0x140914660 has the same shape (its last 16 bytes are cleared before what stands at 0x48).
