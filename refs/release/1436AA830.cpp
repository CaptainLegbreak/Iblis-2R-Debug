// Starting point from Iblis-Resurrected, ReleaseAssert 0x1411E61E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Drops a reference (+0x10); on the last one frees the node list at +0x00 (0x1411F1E10) and the object through the
// free hook 0x1428867E8. Written from the disassembly.

typedef void (*sub_00000001411D3590_FreeFunc)(void* pMemory);

struct sub_00000001436AA830_Object
{
    void* pList;                                     // +0x00
    char _unk0x08[0x8];
    int nRefCount;                                   // +0x10
};

extern sub_00000001411D3590_FreeFunc g_0000000149ADA078;   // 0x0000000149ADA078
void sub_00000001411F1E10(void* pList);

// 0x00000001436AA830
void sub_00000001436AA830(sub_00000001436AA830_Object* pObject)
{
    if (--pObject->nRefCount == 0)
    {
        sub_00000001411F1E10(pObject->pList);
        g_0000000149ADA078(pObject);
    }
}
