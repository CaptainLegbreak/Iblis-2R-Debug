// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_14057F5D0;
struct UNIT;
struct Object_14062E910;
struct Object_14062E910
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
    int aA0[1];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int aB0[1];
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF1AA0(void*, int);   // 0x0000000140AF1AA0
void sub_0000000140AF2220(void*, int);   // 0x0000000140AF2220
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014062E910
void sub_000000014062E910(void* pArg1, void* pArg2)
{
    Object_14062E910 tLocal1;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal1));
    void* pLocal2 = 0;
    *(int*)((char*)&tLocal1 + 160) = 1;
    tLocal1.nA4 = 0;
    tLocal1.nA8 = -1;
    tLocal1.nAC = 0;
    *(int*)((char*)&tLocal1 + 176) = 0;
    tLocal1.nB4 = 1;
    tLocal1.nB8 = 0;
    tLocal1.nBC = -1;
    int nLocal3 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 125);
    int nLocal4 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 4);
    int nLocal5 = UnitGetGameX((UNIT*)pArg2);
    int nLocal6 = UnitGetGameY((UNIT*)pArg2);
    int nLocal7 = nLocal5 + tLocal1.aA0[nLocal4];
    int nLocal8 = nLocal6 + tLocal1.aB0[nLocal4];
    nLocal5 = nLocal7 - nLocal5;
    nLocal6 = nLocal8 - nLocal6;
    int nLocal9;
    switch (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 30))
    {
    case 0:
    {
        nLocal9 = 608;
        break;
    }
    case 1:
    {
        nLocal9 = 609;
        break;
    }
    case 2:
    {
        nLocal9 = 610;
        break;
    }
    case 3:
    {
        nLocal9 = 611;
        break;
    }
    default:
    {
        nLocal9 = 607;
    }
    }
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 3;
    tLocal1.p08 = pArg1;
    tLocal1.n20 = nLocal9;
    tLocal1.n24 = nLocal7;
    tLocal1.n28 = nLocal8;
    tLocal1.n3C = sub_0000000140AF0260((UNIT*)pArg2);
    tLocal1.n40 = sub_0000000140AF0030((UNIT*)pArg2);
    tLocal1.n68 = GetUnitCastId((UNIT*)pArg2);
    tLocal1.n2C = nLocal6;
    tLocal1.n30 = -nLocal5;
    pLocal2 = sub_000000014061AB90(&tLocal1, 0);
    if (!pLocal2)
    {
        return;
    }
    GFXUTIL_SetMotionVectorA(pLocal2, 0, 0, nLocal3);
    sub_0000000140AF1AA0(pLocal2, UnitGetGameX((UNIT*)pArg2));
    sub_0000000140AF2220(pLocal2, UnitGetGameY((UNIT*)pArg2));
}
