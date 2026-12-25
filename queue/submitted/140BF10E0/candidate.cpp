// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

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
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140BF10E0
void* sub_0000000140BF10E0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    if (!pArg2)
        return nullptr;
    if (nArg7 == 0 && nArg8 == 0)
        D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nArg7, &nArg8);
    if (nArg7 == 0 && nArg8 == 0)
        return nullptr;
    if ((unsigned int)sub_00000001409A27E0(pArg2, nArg7, nArg8) > 100)
        return nullptr;
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 1;
    tLocal1.p08 = pArg2;
    tLocal1.n24 = nArg7;
    tLocal1.n28 = nArg8;
    tLocal1.n3C = nArg3;
    tLocal1.n40 = nArg4;
    tLocal1.n68 = nArg5;
    tLocal1.n20 = nArg6;
    return sub_0000000140DDB8E0(pArg1, (MissileParams*)(&tLocal1));
}
