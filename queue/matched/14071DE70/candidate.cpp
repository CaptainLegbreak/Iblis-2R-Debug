// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2SkillsTxt;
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
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
};

extern int g_0000000145C80180[];   // 0x0000000145C80180
extern int g_0000000145C802C0[];   // 0x0000000145C802C0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs the types here are placeholders, and the code is the same
void GFXUTIL_SetMotionVectorC(void*, int, int, int, int);   // 0x00000001405F13B0
void sub_00000001405F2350(void*);   // 0x00000001405F2350
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001405F23F0(UNIT*, int);   // 0x00000001405F23F0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140B01F60(unsigned char, int, int);   // 0x0000000140B01F60

// 0x000000014071DE70
int sub_000000014071DE70(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 1372 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    UNIT* pLocal2 = UnitGetEnemy(pArg1);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_0000000140B01F60(ver, nMissile, nArg3);
    Object_14057F5D0 tLocal4;
    sub_000000014057F5D0(&tLocal4);
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 3;
    tLocal4.n24 = UnitGetGameX(pArg1);
    tLocal4.n28 = UnitGetGameY(pArg1);
    tLocal4.p08 = pArg1;
    tLocal4.n20 = nMissile;
    tLocal4.n3C = nArg2;
    tLocal4.n40 = nArg3;
    tLocal4.n00 |= 4;
    tLocal4.n38 = nLocal3;
    int nLocal5 = 64;
    for (int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
    {
        tLocal4.n2C = g_0000000145C80180[nLocal6];
        tLocal4.n30 = g_0000000145C802C0[nLocal6];
        UNIT* pLocal7 = (UNIT*)sub_000000014061AB90(&tLocal4, 0);
        if (pLocal7)
        {
            sub_00000001405F2350(pLocal7);
            sub_00000001405F23F0(pLocal7, 0);
            sub_00000001405F1270(pLocal7, 0, 0, -6, 1);
            GFXUTIL_SetMotionVectorC(pLocal7, 0, 0, 0, 0);
            GFXUTIL_SetMotionVectorA(pLocal7, 0, 0, 120);
        }
    }
    return 1;
}
