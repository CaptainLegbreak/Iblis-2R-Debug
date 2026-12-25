// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444B21C0;
struct Object_1444B21C0_1;
struct Object_1444B21C0_2;
struct Object_1444B21C0_3;
struct Object_1444B21C0_4;
struct Object_1444B21C0_5;
struct Object_1444B21C0_6;
struct Object_1444B21C0
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0xE017];
    unsigned char a14168[1];
};
struct Object_1444B21C0_1
{
    long long _unk0x00[1038];
};
struct Object_1444B21C0_2
{
    long long _unk0x00[16];
};
struct Object_1444B21C0_3
{
    char _unk0x00[0x2018];
    void* p2018;                        // 0x2018
    int n2020;                          // 0x2020
};
struct Object_1444B21C0_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_1444B21C0_6
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
};
struct Object_1444B21C0_5
{
    char _unk0x00[0xB2400];
    Object_1444B21C0_6 aB2400[1];
};

bool sub_00000001444AD1E0(unsigned char, void*);   // 0x00000001444AD1E0

// 0x00000001444B21C0
void sub_00000001444B21C0(Object_1444B21C0_5* pArg1, Object_1444B21C0* pArg2, int nArg3, unsigned int nArg4, int nArg5)
{
    void* pLocal1 = &pArg2->n6150;
    if (nArg5)
    {
        return;
    }
    int nLocal2 = 1;
    for (; nLocal2 <= 2; ++nLocal2)
    {
        unsigned int nLocal3 = 0xFFFFFFFF;
        Object_1444B21C0_3* pLocal4 = (Object_1444B21C0_3*)(&((Object_1444B21C0_1*)pArg2)[nLocal2]);
        Object_1444B21C0_4* pLocal5 = (Object_1444B21C0_4*)(&((Object_1444B21C0_2*)pLocal1)[nLocal2]);
        unsigned char nLocal6 = (unsigned char)sub_00000001444AD1E0(*(unsigned char*)&nArg3, pLocal5);
        if (nLocal6 != 13)
        {
            nLocal3 = ((int (*)(void*, int, void*, int))pArg1->aB2400[(unsigned int)nLocal6].p00)(pLocal4->p2018, pLocal4->n2020, pLocal5->p10, pLocal5->n18);
        }
        pArg2->a14168[nLocal2 - 1] = (int)(nLocal3 > nArg4 >> 2);
    }
}
