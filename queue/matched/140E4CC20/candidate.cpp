// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct Object_140E4CC20;
struct ROOM;
struct Room;
struct UNIT;
struct Object_140E4CC20
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short wAuraState;                       // 0xA0
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140E4C960(void*, void*, int, int);   // 0x0000000140E4C960

// 0x0000000140E4CC20
int sub_0000000140E4CC20(Object_140E4CC20* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!ptSkill)
        return 0;
#line 3178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    void* pLocal1 = sub_00000001409D4A80(pArg2, nArg3, 0);
    if (!pLocal1)
        return 0;
    if (!DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
        sub_0000000140E4C960(ptGame, pArg2, nArg3, nArg4);
    return 1;
}
