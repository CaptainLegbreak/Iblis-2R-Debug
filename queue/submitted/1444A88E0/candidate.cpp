// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444A88E0;
struct Object_1444A88E0_1;
struct Object_1444A88E0_2;
struct Object_1444A88E0_3;
struct Object_1444A88E0_4;
struct Object_1444A88E0
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0xE03F];
    void* p14190;                       // 0x14190
};
struct Object_1444A88E0_1
{
    long long _unk0x00[1038];
};
struct Object_1444A88E0_2
{
    long long _unk0x00[16];
};
struct Object_1444A88E0_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_1444A88E0_4
{
    char _unk0x00[0x2010];
    void* p2010;                        // 0x2010
};

void sub_00000001444A68E0(void*, int, int, int, int, unsigned char, unsigned char);   // 0x00000001444A68E0

// 0x00000001444A88E0
void sub_00000001444A88E0(int nArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6, void* pArg7)
{
    Object_1444A88E0* pLocal1 = (Object_1444A88E0*)pArg7;
    void* pLocal2 = &pLocal1->n6150;
    Object_1444A88E0_4* pLocal3 = (Object_1444A88E0_4*)(&((Object_1444A88E0_1*)pLocal1)[nArg1]);
    Object_1444A88E0_3* pLocal4 = (Object_1444A88E0_3*)(&((Object_1444A88E0_2*)pLocal2)[nArg1]);
    void* pLocal5 = (short*)pLocal4->p00 + (nArg2 * 16);
    void* pLocal6 = &((char*)pLocal4->p10)[(nArg3 << 2) * pLocal4->n18 + nArg4 * 4];
    sub_00000001444A68E0(pLocal1, nArg1, nArg2, nArg3, nArg4, nArg5, nArg6);
    if (((unsigned short*)pLocal3->p2010)[nArg2] > 0)
    {
        ((void (*)(void*, void*, int, int))pLocal1->p14190)(pLocal5, pLocal6, pLocal4->n18, ((unsigned short*)pLocal3->p2010)[nArg2]);
    }
}
