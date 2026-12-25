// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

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

extern int g_0000000145C593E0[];   // 0x0000000145C593E0
extern int g_0000000145C59430[];   // 0x0000000145C59430
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x000000014061A920
void sub_000000014061A920(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, nArg2);
    if (nArg2 == 0)
        return;
    Object_14057F5D0 tLocal3;
    sub_000000014057F5D0(&tLocal3);
    memset(&tLocal3, 0, 152);
    tLocal3.n00 = 23;
    if (nArg5 > 0)
    {
        tLocal3.n00 |= 8;
        tLocal3.n44 = nArg5;
    }
    tLocal3.p08 = sub_000000014039A770(pArg1);
    tLocal3.p10 = pArg1;
    tLocal3.n20 = nArg2;
    tLocal3.n24 = UnitGetGameX(pArg1);
    tLocal3.n28 = UnitGetGameY(pArg1);
    tLocal3.n3C = sub_0000000140AF0260(pArg1);
    tLocal3.n40 = sub_0000000140AF0030(pArg1);
    tLocal3.n68 = GetUnitCastId(pArg1);
    tLocal3.n38 = pLocal2->an5C[0] << 7;
    nArg4 = nArg4 < 1 ? 1 : nArg4;
    for (int nLocal4 = 0; nLocal4 < 16; nLocal4 += nArg4)
    {
        tLocal3.n2C = g_0000000145C593E0[nLocal4];
        tLocal3.n30 = g_0000000145C59430[nLocal4];
        sub_000000014061AB90(&tLocal3, 0);
    }
    if (nArg3 > 0)
    {
        tLocal3.n38 = pLocal2->an5C[1] << 7;
        for (int nLocal5 = 1; nLocal5 < 16; nLocal5 += nArg3)
        {
            tLocal3.n2C = g_0000000145C593E0[nLocal5];
            tLocal3.n30 = g_0000000145C59430[nLocal5];
            sub_000000014061AB90(&tLocal3, 0);
        }
    }
}
