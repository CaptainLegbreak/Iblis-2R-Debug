// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

extern int g_0000000145D18B70[];   // 0x0000000145D18B70
extern int g_0000000145D18CB0[];   // 0x0000000145D18CB0
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
bool sub_000000014070BF50(int);   // 0x000000014070BF50
int sub_0000000140BEE990(int);   // 0x0000000140BEE990
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140BF34E0
void sub_0000000140BF34E0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    sub_00000001403361E0(&tLocal1, (void*)152);
    tLocal1.n00 = 3;
    tLocal1.n24 = UnitGetGameX(pArg3);
    tLocal1.n28 = UnitGetGameY(pArg3);
    tLocal1.p08 = pArg2;
    tLocal1.n20 = nArg5;
    tLocal1.n3C = nArg6;
    tLocal1.n40 = nArg7;
    tLocal1.n68 = nArg8;
    if (nArg9 != 0)
    {
        tLocal1.n00 |= 4;
        tLocal1.n38 = nArg9;
    }
    if (!sub_000000014070BF50(nArg4))
        nArg4 = sub_0000000140BEE990(nArg4);
    nArg4 = (nArg4 > 1 ? nArg4 : 1) < 64 ? nArg4 > 1 ? nArg4 : 1 : 64;
    int nLocal2 = 64 / nArg4;
    for (int nLocal3 = 0; nLocal3 < 64; nLocal3 += nLocal2)
    {
        tLocal1.n2C = g_0000000145D18B70[nLocal3];
        tLocal1.n30 = g_0000000145D18CB0[nLocal3];
        sub_0000000140DDB8E0(pArg1, (MissileParams*)(&tLocal1));
    }
}
