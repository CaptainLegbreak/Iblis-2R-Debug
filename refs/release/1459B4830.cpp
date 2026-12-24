// Starting point from Iblis-2R, Release 0x140AAF240 (another build of the same source): right about what the function does, not about Debug's exact form.
// Written by port/gen2.py from the disassembly.

typedef void (*PFN_sub_0000000140AAF240)(void*, void*, void*, void*);

// 0x00000001459B4830
void sub_00000001459B4830(char* pThis, void* p2, void* p3, void* p4)
{
    char* pObject = *(char**)(pThis + 8);
    (*(PFN_sub_0000000140AAF240*)(*(char**)pObject + 16))(pObject, p2, p3, p4);
}
