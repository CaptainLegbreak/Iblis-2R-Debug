Same case as 143937E80: as C++14 every byte of the function is equal, and only the array constructor helper the compiler makes for
`new Color[n]` (??_H) has the C++14 form (92 bytes) where the program keeps the C++17 one (102 bytes, 0x14033B950). As C++17 the assignment
`p08[i] = Color(0, 0, 0, 255)` puts the value in a slot first; tried references, explicit constructor calls, casts to int, braces, operator=.
Both functions match the day the judge accepts that helper from either standard.
