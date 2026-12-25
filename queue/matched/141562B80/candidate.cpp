// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_141562B80)(void*, int, int);
struct IAllocator_415AEB00;
struct Object_141562B80;
struct Object_141562B80_1;
struct Object_141562B80_1
{
    char _unk0x00[0x8];
    Fn_141562B80 p08;                       // 0x08
};
struct Object_141562B80
{
    void* p00;                              // 0x00
    Object_141562B80* p08;                  // 0x08
};
struct IAllocator_415AEB00
{
    Object_141562B80_1* pVtbl;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000141562B80
void sub_0000000141562B80(Object_141562B80** pArg1, void* pArg2)
{
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    Object_141562B80* pLocal2 = (Object_141562B80*)pLocal1->pVtbl->p08(pLocal1, 16, 16);
    Object_141562B80 tLocal3 = {};
    *pLocal2 = tLocal3;
    pLocal2->p00 = pArg2;
    Object_141562B80* pLocal4 = *pArg1;
    while (pLocal4 && pLocal4->p08)
    {
        pLocal4 = pLocal4->p08;
    }
    if (pLocal4)
    {
        pLocal4->p08 = pLocal2;
        return;
    }
    *pArg1 = pLocal2;
}
