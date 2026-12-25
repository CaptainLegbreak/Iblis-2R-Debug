// Breaks an urn or a barrel: the player hits it with his plain attack, and something may jump out of it.
#include "D2Assert.h"

struct D2SeedStrc;
struct Game;
struct UNIT;
struct Unit;
// iblis: std:c++17
enum D2ObjectMode
{
    OBJECT_MODE_NEUTRAL = 0,
    OBJECT_MODE_OPERATING = 1,
    OBJECT_MODE_OPENED = 2
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ObjectsTxt
{
    char _unk0x000[0x90];
    int nSizeX;                             // 0x090
    int nSizeY;                             // 0x094
    unsigned int dwFrameCnt[8];             // 0x098
    char _unk0x0B8[0x11];
    unsigned char bNoAnimation;             // 0x0C9
    char _unk0x0CA[0x34];
    unsigned char abOperable[8];            // 0x0FE
    char _unk0x106[0x2E];
    int anParams[8];                        // 0x134
};
struct D2ObjectParamStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    UNIT* hPlayer;                          // 0x010
    D2SeedStrc* pSeed;                      // 0x018
    int nObjectId;                          // 0x020
};
int UnitGetType(UNIT* hUnit);   // 0x00000001409F3CD0
struct D2SkillStrc;
enum D2UnitType
{
    UNIT_PLAYER = 0
};

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
D2SkillStrc* sub_00000001409D4A50(UNIT*, int, int);   // 0x00000001409D4A50
// iblis: differs the records it takes are written out in this unit
int sub_0000000140BE5800(D2GameStrc*, UNIT*, D2SkillStrc*, int, int, int, int, int);   // 0x0000000140BE5800
// iblis: differs the records it takes are written out in this unit
int SKILLS_GetSkillMode(D2SkillStrc*);   // 0x00000001409D5EB0
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
unsigned int sub_0000000140A3ED60(D2SeedStrc*, int);   // 0x0000000140A3ED60
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E87F70(D2ObjectParamStrc*, unsigned short, int);   // 0x0000000140E87F70
// iblis: differs the records it takes are written out in this unit
unsigned short OBJRGN_GetTrapMonsterId(D2ObjectParamStrc*);   // 0x0000000140D9A190
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E8A7F0(D2ObjectParamStrc*);   // 0x0000000140E8A7F0
// iblis: differs the records it takes are written out in this unit
D2ObjectsTxt* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the records it takes are written out in this unit
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140E84940
int OBJECTS_OperateFunction_Barrel(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
#line 2716 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetType(pObjectParam->hPlayer) == UNIT_PLAYER);
    D2SkillStrc* ptSkill = sub_00000001409D4A50(pObjectParam->hPlayer, 1, -1);
    if (ptSkill)
#line 2718 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
        sub_0000000140BE5800(pObjectParam->ptGame, pObjectParam->hPlayer, ptSkill, SKILLS_GetSkillMode(ptSkill), 2, UnitGetIdEx(pObjectParam->hObject, __FILE__, __LINE__), 0, 0);
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    if (sub_0000000140A3ED60(pObjectParam->pSeed, 10000) >> 13)
        sub_0000000140E87F70(pObjectParam, OBJRGN_GetTrapMonsterId(pObjectParam), 8);
    sub_0000000140E8A7F0(pObjectParam);
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
    EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 1, 1 + pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
#line 2727 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}
