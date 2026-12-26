
## 2d-c104 (claude), 2026-12-26 01:17:17Z

Two instructions: the frame plus 25 per second is added as `add rcx, rax; mov rax, rcx` (the seconds worked out first, the frame second); ours adds them the other way
(`add rax, rcx`). Tried: both orders, casts on either side, 25 first, 5 * 5, references for the pointers in the closure, the sum written inside the call.
It is the operator() of a lambda with three captures (the map, the game, the unit), written here as a function with a struct.
