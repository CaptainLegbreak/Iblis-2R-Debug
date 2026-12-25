// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2ClientStrc;
struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x14];
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
void sub_0000000140DDC8E0(void*, void*, void*, int);   // 0x0000000140DDC8E0

// 0x0000000140BB96D0
int sub_0000000140BB96D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    int nLocal2 = UNITS_GetXPosition(pArg2);
    int nLocal3 = UNITS_GetYPosition(pArg2);
    if (nLocal2 == 0 || nLocal3 == 0)
        return 0;
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 1;
    tLocal1.p08 = pArg2;
    tLocal1.n40 = nArg3;
    tLocal1.n68 = nArg4;
    tLocal1.n24 = nLocal2 + nArg5;
    tLocal1.n28 = nLocal3 + nArg6;
    tLocal1.n20 = nArg7;
    UNIT* pLocal4 = sub_0000000140DDB8E0(pArg1, (MissileParams*)(&tLocal1));
    D2ClientStrc* pLocal5 = SUNIT_GetClientFromPlayer(pArg2);
    sub_0000000140DDC8E0(pLocal5, pArg1, pLocal4, 1);
    return 1;
}
