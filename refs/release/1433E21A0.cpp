// Starting point from Iblis-2R, Release 0x140A4F360 (another build of the same source): right about what the function does, not about Debug's exact form.
// Written by port/gen2.py from the disassembly.

typedef void (*PFN_sub_0000000140A4F360)(void*, void*, void*, void*);

// 0x00000001433E21A0
void sub_00000001433E21A0(char* pThis, void* p2, void* p3, void* p4)
{
    char* pObject = pThis;
    (*(PFN_sub_0000000140A4F360*)(*(char**)pObject + 128))(pObject, p2, p3, p4);
}
