// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
};

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
void GFX_GetUnitCelOffsets(void*, unsigned char, void*, void*);   // 0x000000014053CB60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001405F0EB0(void*);   // 0x00000001405F0EB0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void* sub_0000000140705260(UNIT*, int, int, int, int);   // 0x0000000140705260
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0

// 0x00000001408A8A20
int sub_00000001408A8A20(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[1];
#line 361 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 1;
    void* pLocal2 = sub_0000000140705260(pArg1, nMissile, nArg2, 1, GetUnitCastId(pArg1));
    if (!pLocal2)
        return 0;
    UNIT* pLocal3 = UnitGetEnemy(pArg1);
    if (!pLocal3)
        return 1;
    sub_00000001405F0EB0(pLocal2);
    int nLocal4;
    int nLocal5;
    GFX_GetUnitCelOffsets(pLocal3, 14, &nLocal4, &nLocal5);
    GFXUTIL_SetMotionVectorA(pLocal2, nLocal4, 0, -nLocal5);
    return 1;
}
