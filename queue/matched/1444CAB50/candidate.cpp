// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444CF870;
struct Object_1444CAB50;
struct Object_1444CAB50_1;
struct Object_1444CAB50
{
    char _unk0x00[0x29148];
    int n29148;                         // 0x29148
    char _unk0x2914C[0x41F0];
    int n2D33C;                         // 0x2D33C
    char _unk0x2D340[0x84AE8];
    unsigned char nB1E28;               // 0xB1E28
    char _unk0xB1E29[0x5A7];
    void* pB23D0;                       // 0xB23D0
};
struct Object_1444CAB50_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

int sub_00000001444CF870(Object_1444CF870*, int, int, double, int);   // 0x00000001444CF870

// 0x00000001444CAB50
int sub_00000001444CAB50(Object_1444CAB50* pArg1, int nArg2, double fArg3)
{
    Object_1444CAB50_1* pLocal1 = (Object_1444CAB50_1*)pArg1->pB23D0;
    void* pLocal2 = &pArg1->nB1E28;
    int nLocal3 = sub_00000001444CF870((Object_1444CF870*)pLocal2, pArg1->n29148, nArg2, fArg3, pArg1->n2D33C);
    if (-nLocal3 > pLocal1->n04 * nArg2 / 100)
    {
        nLocal3 = -pLocal1->n04 * nArg2 / 100;
    }
    return nLocal3;
}
