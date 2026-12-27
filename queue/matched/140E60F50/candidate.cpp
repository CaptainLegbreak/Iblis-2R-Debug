// Raises the skill's monster at the unit's target, outside town.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2SkillsTxt;
struct Object_140C9ED20;
struct ROOM;
struct Room;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_0000000140CA4480(void*, void*, int, int, UNIT*, int, unsigned short);   // 0x0000000140CA4480

// 0x0000000140E60F50
int sub_0000000140E60F50(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 1955 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
    {
        D2DynamicPathStrc* hPath = sub_00000001409F41F0(hUnit);
        if (!hPath)
            return 0;
        int nTargetType = sub_00000001409E9090((D2DynamicPathStrc*)hPath);
        if (nTargetType != 2)
            return 0;
        UNIT* hObject = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, 2, sub_00000001409E9060((D2DynamicPathStrc*)hPath));
        if (!hObject)
            return 0;
        hTarget = hObject;
    }
    if (!hTarget)
        return 0;
    ROOM* hRoom = UnitGetRoom(hTarget);
    if (!hRoom || DungeonTestRoomTown((Room*)hRoom))
        return 0;
    sub_0000000140CA4480(ptGame, UnitGetRoom(hTarget), 0, 0, hTarget, (short)nMonster, 0);
    return 1;
}
