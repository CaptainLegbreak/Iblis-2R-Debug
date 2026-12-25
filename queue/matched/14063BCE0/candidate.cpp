// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14063BCE0)(void*, void*);
struct IAllocator_415AEB00;
struct Object_14063BCE0;
struct Object_14063BCE0_1;
struct Object_14063BCE0_1
{
    char _unk0x00[0x20];
    Fn_14063BCE0 p20;                       // 0x20
};
struct Object_14063BCE0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_14063BCE0* p08;                  // 0x08
};
struct IAllocator_415AEB00
{
    Object_14063BCE0_1* pVtbl;              // 0x00
};

void* sub_000000014050C270(int);   // 0x000000014050C270
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x000000014063BCE0
void sub_000000014063BCE0(int nArg1, int nArg2)
{
    Object_14063BCE0** pLocal1 = (Object_14063BCE0**)sub_000000014050C270(nArg1);
    Object_14063BCE0* pLocal2 = nullptr;
    Object_14063BCE0* pLocal3 = nullptr;
    if (!pLocal1)
        return;
    pLocal2 = *pLocal1;
    while (pLocal2)
    {
        if (pLocal2->n00 == nArg2)
        {
            if (pLocal3)
                pLocal3->p08 = pLocal2->p08;
            else
                *pLocal1 = pLocal2->p08;
            IAllocator_415AEB00* pLocal4 = FOG_GetAllocator();
            pLocal4->pVtbl->p20(pLocal4, pLocal2);
            break;
        }
        pLocal3 = pLocal2;
        pLocal2 = pLocal2->p08;
    }
}
