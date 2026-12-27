// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillStrc;
struct D2SkillsTxt;
struct ROOM;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x8];
    unsigned char quantity;                 // 0x34
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140ADC0E0(void*, int, int, int, void*, void*, void*);   // 0x0000000140ADC0E0

// 0x000000014071BD40
int sub_000000014071BD40(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    int nMonster = sub_0000000140ADC0E0(pArg1, 1, nArg2, nArg3, &nLocal4, &nLocal5, &nLocal6);
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    D2SkillStrc* pLocal7 = pLocal3;
    pLocal7->nParam1 = nLocal5;
    pLocal7->n28 = nLocal6;
    int nLocal8 = nLocal6;
    int nLocal9 = nLocal5;
    ROOM* pLocal10 = UnitGetRoom(pArg1);
    ROOM* pLocal11 = COLLISION_GetRoomBySubTileCoordinates(pLocal10, nLocal9, nLocal8);
    if (!pLocal7->quantity)
        pLocal7->quantity = 1;
    sub_0000000140A364D0(pLocal11, nLocal5, nLocal6, 1, 256);
    return 1;
}
