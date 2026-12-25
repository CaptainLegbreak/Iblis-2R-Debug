// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141838F50;
struct Object_141838F50_1;
struct Object_141838F50_2;
struct Object_141838F50_3;
struct Object_141838F50_3
{
    char _unk0x00[0x198];
    short n198;                             // 0x198
};
struct Object_141838F50_2
{
    char _unk0x00[0x504];
    short n504;                             // 0x504
    char _unk0x506[0xF2];
    unsigned char n5F8;                     // 0x5F8
};
struct Object_141838F50_1
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    short n06;                              // 0x06
};
struct Object_141838F50
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x5C];
    char c98;                               // 0x98
};

extern long long g_0000000145FF0CD8;   // 0x0000000145FF0CD8
void* sub_0000000141824F90(void*, int);   // 0x0000000141824F90

// 0x0000000141838F50
void* sub_0000000141838F50(Object_141838F50* pArg1, long long* pArg2, Object_141838F50_2* pArg3)
{
    if (pArg1->c98 == 1)
    {
        Object_141838F50_1 tLocal1;
        tLocal1.n06 = pArg3->n504;
        tLocal1.n00 = pArg1->n38;
        void* pLocal2 = &pArg3->n5F8;
        tLocal1.n04 = ((Object_141838F50_3*)sub_0000000141824F90(pLocal2, pArg1->n38))->n198;
        *pArg2 = *(long long*)&tLocal1;
        return pArg2;
    }
    *pArg2 = g_0000000145FF0CD8;
    return pArg2;
}
