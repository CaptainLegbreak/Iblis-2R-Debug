// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
struct D2SkillStrc;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                        // 0x24
};
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x14];
    int n58;                                // 0x58
    char _unk0x5C[0x44];
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0
int sub_0000000140E4EB80(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E4EB80

// 0x0000000140E4ADD0
int sub_0000000140E4ADD0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillStrc* pLocal1 = (D2SkillStrc*)sub_00000001409D4A80(pArg2, nArg3, 0);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = pLocal1;
    int nLocal3 = sub_0000000140E47DC0(pArg2, nArg3);
    if (nLocal3 < 0)
        return 0;
    int nLocal4 = sub_0000000140E4EB80(pArg1, pArg2, nArg3, nArg4) - 1;
    if (nLocal4 <= 0)
        return 0;
    int nLocal5;
    int nLocal6;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal6, &nLocal5))
        return 0;
    int nLocal7 = pLocal2->nParam1;
    int nLocal8 = 0;
    if (nLocal7 < pArg1->nFrame)
    {
        Object_14057F5D0 tLocal9;
        sub_000000014057F5D0(&tLocal9);
        memset(&tLocal9, 0, 152);
        tLocal9.n00 = 32;
        tLocal9.n20 = nLocal3;
        tLocal9.p08 = pArg2;
        tLocal9.p10 = pArg2;
        tLocal9.n3C = nArg3;
        tLocal9.n40 = nArg4;
        tLocal9.n2C = nLocal6;
        tLocal9.n30 = nLocal5;
        int nLocal10 = sub_00000001409D68B0(pArg2, nArg3, nArg4);
        if (nLocal10 != 0)
        {
            tLocal9.n00 |= 0x1000;
            tLocal9.n58 = nLocal10;
        }
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
        nLocal8 = 1;
        if (pLocal2->nParam1 == 0)
            pLocal2->nParam1 = pArg1->nFrame + nLocal4;
        else
        {
            int nLocal11 = pArg1->nFrame + 1;
            int nLocal12 = pLocal2->nParam1 + nLocal4;
            pLocal2->nParam1 = *(int*)bcMax(&nLocal12, &nLocal11);
        }
    }
    return nLocal8;
}
