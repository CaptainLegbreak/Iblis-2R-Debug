// Starting point from Iblis-2R, Release 0x1409BCF10 (another build of the same source): right about what the function does, not about Debug's exact form.
// Written by port/gen2.py from the disassembly.

typedef void (*PFN_sub_00000001409BCF10)(void*, void*, void*, void*);

// 0x00000001433A6060
void sub_00000001433A6060(char* pThis, void* p2, void* p3, void* p4)
{
    char* pObject = *(char**)(pThis + 48);
    (*(PFN_sub_00000001409BCF10*)(*(char**)pObject + 184))(pObject, p2, p3, p4);
}
