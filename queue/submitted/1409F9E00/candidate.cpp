// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
};
struct D2SkillStrc;
struct D2SkillsTxt;
struct Object_1409F9E00;
struct UNIT;
struct Object_1409F9E00
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern Object_1409F9E00 g_0000000145CD3370[];   // 0x0000000145CD3370
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void* sub_0000000140A00690(int, int);   // 0x0000000140A00690

// 0x00000001409F9E00
int sub_00000001409F9E00(UNIT* pArg1, int eTOU, int nArg3, int nArg4)
{
    Object_1409F9E00* pLocal1;
    switch (eTOU)
    {
    case 0:
        pLocal1 = &g_0000000145CD3370[nArg4];
        break;
    case 1:
        pLocal1 = (Object_1409F9E00*)sub_0000000140A00690(nArg3, nArg4);
        break;
    default:
#line 3581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT((eTOU == UNIT_PLAYER) || (eTOU == UNIT_MONSTER));
        return 0;
    }
    if (pLocal1->n0C != 0)
        return 1;
    if (pLocal1->n08 == 0)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xE08);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal4, nLocal3);
    return pLocal5->an24[2] & gdwBitMasks[3];
}
