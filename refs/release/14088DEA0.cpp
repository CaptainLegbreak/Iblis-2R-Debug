// Starting point from Iblis-2R, Release 0x1401B1260 (another build of the same source): right about what the function does, not about Debug's exact form.
// Written by port/gen2.py from the disassembly.

typedef void (*PFN_sub_00000001401B1260)(void*, void*, void*, void*);

// 0x000000014088DEA0
void sub_000000014088DEA0(char* pThis, void* p2, void* p3, void* p4)
{
    char* pObject = pThis;
    (*(PFN_sub_00000001401B1260*)(*(char**)pObject + 232))(pObject, p2, p3, p4);
}
