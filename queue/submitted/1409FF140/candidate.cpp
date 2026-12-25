// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
};
struct D2SkillStrc;
struct Object_1409FF140;
struct UNIT;
struct Object_1409FF140
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001409D5A20(void*);   // 0x00000001409D5A20
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x00000001409FF140
bool sub_00000001409FF140(UNIT* player)
{
#line 6338 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(player && UnitGetType(player) == UNIT_PLAYER);
    bool bLocal1 = false;
    Object_1409FF140* pLocal2;
    D2SkillStrc* pLocal3;
    switch (player->dwAnimMode)
    {
    case 4:
    case 9:
    case 19:
        bLocal1 = true;
        break;
    case 13:
        pLocal3 = UNITS_GetUsedSkill(player);
        pLocal2 = pLocal3 ? (Object_1409FF140*)sub_00000001409D5A20(pLocal3) : nullptr;
        bLocal1 = pLocal2 && pLocal2->an24[0] & gdwBitMasks[4];
    }
    return bLocal1;
}
