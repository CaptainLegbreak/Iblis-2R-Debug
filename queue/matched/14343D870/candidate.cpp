// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343D870;
struct Object_14343D870_1;
struct Object_14343D870_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_14343D870
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    char _unk0x20[0x20];
    void* p40;                              // 0x40
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
void sub_000000014343CE00(void*, void*);   // 0x000000014343CE00
void sub_000000014343F1C0(void*, void*, int, char);   // 0x000000014343F1C0
char sub_0000000143442120(void*, void*);   // 0x0000000143442120

// 0x000000014343D870
void* sub_000000014343D870(Object_14343D870_1* pArg1, Object_14343D870* pArg2)
{
    if (pArg2->n10 > 0 && pArg2->p18)
        sub_000000014343F1C0(pArg1, pArg2->p18, pArg2->n10, 0);
    if (pArg2->p40)
    {
        for (int nLocal1 = 0; nLocal1 < sub_00000001433FEE50(pArg2->p40); ++nLocal1)
        {
            void* pLocal2 = pArg2->p40;
            void* pLocal3 = sub_0000000143427990(pLocal2, nLocal1);
            void* pLocal4 = pArg1->p40;
            if (!sub_0000000143442120(pLocal4, pLocal3))
                sub_000000014343CE00(pArg1, pLocal3);
        }
    }
    return pArg1;
}
