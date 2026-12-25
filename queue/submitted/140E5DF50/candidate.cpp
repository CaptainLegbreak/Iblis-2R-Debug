// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char quantity;                 // 0x34
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void SUNIT_SetUninterruptable(UNIT*, int);   // 0x0000000140C9DDD0

// 0x0000000140E5DF50
int sub_0000000140E5DF50(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal2)
        return 0;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nMonster = sub_0000000140BF38C0(pArg2, 1, nArg3, nArg4, &nLocal3, &nLocal4, &nLocal5);
#line 756 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    D2SkillStrc* pLocal6 = pLocal2;
    pLocal6->nParam1 = nLocal4;
    pLocal6->n28 = nLocal5;
    pLocal6->n2C = nMonster;
    pLocal6->n30 = nLocal3;
    if (!pLocal6->quantity)
        pLocal6->quantity = 1;
    int nLocal7 = nLocal5;
    int nLocal8 = nLocal4;
    ROOM* pLocal9 = UnitGetRoom(pArg2);
    ROOM* pLocal10 = COLLISION_GetRoomBySubTileCoordinates(pLocal9, nLocal8, nLocal7);
    sub_0000000140A364D0(pLocal10, nLocal4, nLocal5, 1, 256);
    SUNIT_SetUninterruptable(pArg2, 1);
    EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
    return 1;
}
