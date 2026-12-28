// Source/D2Game/Monster/MonsterSkill.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 2 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Game.h"
#include "bc/assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/MonsterPrivate.h"


struct Object_140EB2AA0_1;

enum
{
    NUM_MONSTERMODES = 16,
};

struct Object_140EB2AA0_1
{
    char _unk0x00[0x10B];
    unsigned char bResurrectMode;           // 0x10B
    unsigned short n10C;                    // 0x10C
};






// 0x0000000140EB2AA0
int sub_0000000140EB2AA0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    if (nArg3 != 0)
    {
        int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSkill.cpp", 290);
        unsigned char nLocal2 = pArg1->gameVersion;
        Object_140EB2AA0_1* ptMonster2 = (Object_140EB2AA0_1*)((void*)sub_00000001403A83B0(nLocal2, nLocal1));
        if (!ptMonster2)
            return 1;
        if (ptMonster2->n10C > 0 && ptMonster2->n10C < DataTablesGetNumSkills(pArg1->gameVersion))
        {
            void* pLocal3 = SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, ptMonster2->n10C, 0);
            UNITS_SetUsedSkill(pArg2, pLocal3, GameGetNextCastId(pArg1));
        }
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSkill.cpp"
        BC_ASSERT(ptMonster2->bResurrectMode >= 0 && ptMonster2->bResurrectMode < NUM_MONSTERMODES);
        if (ptMonster2->bResurrectMode < 0 || ptMonster2->bResurrectMode >= 16)
            return 1;
        return ptMonster2->bResurrectMode;
    }
    return 1;
}

// 0x0000000140EB2C20
int sub_0000000140EB2C20(unsigned char nArg1, int nArg2, ROOM* pArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1;
    int nLocal2;
    switch (sub_00000001403A8E10(nArg1, (int)(sub_00000001403A84D0(nArg1, nArg2))))
    {
    case 206:
        nLocal1 = nArg4;
        nLocal2 = nArg5 + 3;
        pArg3 = COLLISION_GetRoomBySubTileCoordinates(pArg3, nLocal1, nLocal2);
        if (!pArg3)
            return 0;
        if ((unsigned short)sub_0000000140A355A0(pArg3, nLocal1, nLocal2, 2, 0x3C01))
            return 0;
        break;
    case 228:
        nLocal1 = nArg4;
        nLocal2 = nArg5 + 2;
        pArg3 = COLLISION_GetRoomBySubTileCoordinates(pArg3, nLocal1, nLocal2);
        if (!pArg3)
            return 0;
        if ((unsigned short)sub_0000000140A355A0(pArg3, nLocal1, nLocal2, 2, 0x3C01))
            return 0;
        break;
    case 334:
        nLocal1 = nArg4 - 2;
        nLocal2 = nArg5 - 2;
        pArg3 = COLLISION_GetRoomBySubTileCoordinates(pArg3, nLocal1, nLocal2);
        if (!pArg3)
            return 0;
        if ((unsigned short)sub_0000000140A355A0(pArg3, nLocal1, nLocal2, 2, 448))
            return 0;
        break;
    case 298:
        if (nArg6 != 0)
            return 1;
        nLocal1 = nArg4;
        nLocal2 = nArg5;
        pArg3 = COLLISION_GetRoomBySubTileCoordinates(pArg3, nLocal1, nLocal2);
        if (!pArg3)
            return 0;
        if ((unsigned short)sub_0000000140A355A0(pArg3, nLocal1, nLocal2, 2, 0x3C01))
            return 0;
        break;
    case 528:
        nLocal1 = nArg4 + 2;
        nLocal2 = nArg5 + 4;
        pArg3 = COLLISION_GetRoomBySubTileCoordinates(pArg3, nLocal1, nLocal2);
        if (!pArg3)
            return 0;
        if ((unsigned short)sub_0000000140A355A0(pArg3, nLocal1, nLocal2, 2, 0x3C01))
            return 0;
    }
    return 1;
}

