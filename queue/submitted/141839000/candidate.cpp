// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141839000;
struct Object_141839000_1;
struct Object_141839000_2;
struct Object_141839000_3;
struct Object_141839000_3
{
    char _unk0x00[0x34];
    short n34;                              // 0x34
};
struct Object_141839000_2
{
    char _unk0x00[0x504];
    short n504;                             // 0x504
    char _unk0x506[0x10A];
    unsigned char n610;                     // 0x610
};
struct Object_141839000_1
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    short n06;                              // 0x06
};
struct Object_141839000
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x5C];
    char c98;                               // 0x98
};

extern long long g_0000000145FF0CE0;   // 0x0000000145FF0CE0
void* sub_00000001418252D0(void*, int);   // 0x00000001418252D0

// 0x0000000141839000
void* sub_0000000141839000(Object_141839000* pArg1, long long* pArg2, Object_141839000_2* pArg3)
{
    if (pArg1->c98 == 2)
    {
        Object_141839000_1 tLocal1;
        tLocal1.n06 = pArg3->n504;
        tLocal1.n00 = pArg1->n38;
        void* pLocal2 = &pArg3->n610;
        tLocal1.n04 = ((Object_141839000_3*)sub_00000001418252D0(pLocal2, pArg1->n38))->n34;
        *pArg2 = *(long long*)&tLocal1;
        return pArg2;
    }
    *pArg2 = g_0000000145FF0CE0;
    return pArg2;
}
