// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
};
struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x00000001404A0320
bool sub_00000001404A0320(UNIT* player)
{
#line 3633 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT(player && UnitGetType(player) == UNIT_PLAYER);
    bool bLocal1 = false;
    D2SkillsTxt* pLocal2;
    D2SkillsTxt* pLocal3;
    D2SkillStrc* pLocal4;
    switch (player->dwAnimMode)
    {
    case 7:
    case 8:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
        pLocal4 = UNITS_GetUsedSkill(player);
        if (pLocal4)
        {
            int nLocal5 = sub_00000001409D54B0(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xE43);
            unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)player);
            pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal6, nLocal5);
        }
        else
            pLocal3 = nullptr;
        pLocal2 = pLocal3;
        bLocal1 = pLocal2 && !(pLocal2->an24[3] & gdwBitMasks[7]);
    }
    return bLocal1;
}
