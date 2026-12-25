// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140511FB0)(void*, void*);
struct IAllocator_415AEB00;
struct Object_140511FB0;
struct Object_140511FB0_1;
struct Object_140511FB0_1
{
    char _unk0x00[0x20];
    Fn_140511FB0 p20;                       // 0x20
};
struct Object_140511FB0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x24];
    Object_140511FB0* p30;                  // 0x30
};
struct IAllocator_415AEB00
{
    Object_140511FB0_1* pVtbl;              // 0x00
};

extern Object_140511FB0* g_0000000149D809E8;   // 0x0000000149D809E8
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000140511FB0
void sub_0000000140511FB0(int nArg1)
{
    Object_140511FB0* pLocal1 = g_0000000149D809E8;
    Object_140511FB0* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (pLocal1->n04 == 7 && pLocal1->n08 == nArg1)
        {
            if (pLocal2)
                pLocal2->p30 = pLocal1->p30;
            else
                g_0000000149D809E8 = pLocal1->p30;
            IAllocator_415AEB00* pLocal3 = FOG_GetAllocator();
            pLocal3->pVtbl->p20(pLocal3, pLocal1);
            break;
        }
        pLocal2 = pLocal1;
        pLocal1 = pLocal1->p30;
    }
}
