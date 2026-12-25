// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x20];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

extern int g_0000000145D21BE0[];   // 0x0000000145D21BE0
extern int g_0000000145D21C30[];   // 0x0000000145D21C30
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C30AF0
int sub_0000000140C30AF0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10)
{
    Record_1400C5F30* pLocal1 = sub_00000001403A81B0(pArg1->nDataSet, nArg4);
    if (!pLocal1)
        return 0;
    if (!pArg2 || !pArg3)
        return 0;
    Object_14057F5D0 tLocal2;
    sub_000000014057F5D0(&tLocal2);
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 23;
    if (nArg10 > 0)
    {
        tLocal2.n00 |= 8;
        tLocal2.n44 = nArg10;
    }
    tLocal2.p08 = pArg2;
    tLocal2.p10 = pArg3;
    tLocal2.n20 = nArg4;
    tLocal2.n24 = UnitGetGameX(pArg3);
    tLocal2.n28 = UnitGetGameY(pArg3);
    tLocal2.n3C = nArg5;
    tLocal2.n40 = nArg6;
    tLocal2.n68 = nArg7;
    tLocal2.n38 = pLocal1->an5C[0] << 7;
    nArg9 = nArg9 < 1 ? 1 : nArg9;
    for (int nLocal3 = 0; nLocal3 < 16; nLocal3 += nArg9)
    {
        tLocal2.n2C = g_0000000145D21BE0[nLocal3];
        tLocal2.n30 = g_0000000145D21C30[nLocal3];
        sub_0000000140DDB8E0(pArg1, (MissileParams*)(&tLocal2));
    }
    if (nArg8 != 0)
    {
        tLocal2.n38 = pLocal1->an5C[1] << 7;
        for (int nLocal4 = 1; nLocal4 < 16; nLocal4 += nArg8)
        {
            tLocal2.n2C = g_0000000145D21BE0[nLocal4];
            tLocal2.n30 = g_0000000145D21C30[nLocal4];
            sub_0000000140DDB8E0(pArg1, (MissileParams*)(&tLocal2));
        }
    }
    return 1;
}
