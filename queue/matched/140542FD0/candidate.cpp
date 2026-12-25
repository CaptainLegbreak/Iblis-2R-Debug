// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140542FD0)(void*, void*);
struct IAllocator_415AEB00;
struct Object_140542FD0;
struct Object_140542FD0_1;
struct Object_140542FD0_2;
struct Object_140542FD0_2
{
    char _unk0x00[0x20];
    Fn_140542FD0 p20;                       // 0x20
};
struct Object_140542FD0_1
{
    char _unk0x00[0x18];
    Object_140542FD0* ap18[1];              // 0x18
};
struct Object_140542FD0
{
    Object_140542FD0* p00;                  // 0x00
    int n08;                                // 0x08
    unsigned int n0C;                       // 0x0C
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};
struct IAllocator_415AEB00
{
    Object_140542FD0_2* pVtbl;              // 0x00
};

extern char g_0000000149DC73A0[];   // 0x0000000149DC73A0
extern unsigned int g_0000000149DC75B8;   // 0x0000000149DC75B8
void sub_0000000140549D70(void*, void*);   // 0x0000000140549D70
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000140542FD0
void sub_0000000140542FD0(Object_140542FD0_1* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 512; ++nLocal1)
    {
        Object_140542FD0* pLocal2 = pArg1->ap18[(unsigned long long)nLocal1];
        while (pLocal2)
        {
            Object_140542FD0* pLocal3 = pLocal2->p00;
            if (pLocal2->n08 & 1)
            {
                g_0000000149DC75B8 -= (unsigned long long)pLocal2->n0C + 40;
                IAllocator_415AEB00* pLocal4 = FOG_GetAllocator();
                Fn_140542FD0 pLocal5 = pLocal4->pVtbl->p20;
                void* pLocal6 = pLocal2->p18;
                pLocal5(pLocal4, pLocal6);
                sub_0000000140549D70(g_0000000149DC73A0, pLocal2);
            }
            pLocal2 = pLocal3;
        }
    }
}
