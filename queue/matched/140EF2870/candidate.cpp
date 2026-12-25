// Baal goes for the stairs: once he is there he leaves the game, and the way opens.
struct D2DynamicPathStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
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
    char _unk0x0B8[0x10];
    unsigned char abHasCollision[8];        // 0x0C8
    char _unk0x0D0[0x2E];
    unsigned char abOperable[8];            // 0x0FE
    char _unk0x106[0x2E];
    int anParams[8];                        // 0x134
};
struct D2MonStatsTxt
{
    char _unk0x000[0x90];
    short anAiParams1[3];                   // 0x090
};
struct D2AiControlStrc;
struct D2MonStats2Txt;
struct D2AiTickStrc
{
    D2AiControlStrc* ptAiControl;           // 0x000
    char _unk0x008[0x8];
    UNIT* hTarget;                          // 0x010
    char _unk0x018[0x8];
    int nDistance;                          // 0x020
    int bCombat;                            // 0x024
    D2MonStatsTxt* ptStats;                 // 0x028
    D2MonStats2Txt* ptStats2;               // 0x030
    unsigned char nDifficulty;              // 0x038
};
struct D2AiSearchStrc
{
    UNIT* hTarget;                          // 0x00
    UNIT* hOtherTarget;                     // 0x08
    char _unk0x10[0x8];
    int nDistance;                          // 0x18
    int nOtherDistance;                     // 0x1C
    int nMaxDistance;                       // 0x20
    char _unk0x24[0x4C];
};
typedef int (*D2TargetCallback)(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, void* pSearch);
int AITHINK_TargetCallback_BaalToStairs(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, void* pSearch);   // 0x0000000140EF8D80
// iblis: differs the records it takes are written out in this unit

UNIT* AIUTIL_FindTargetWithCallback(D2GameStrc*, UNIT*, D2AiSearchStrc*, D2TargetCallback, int);   // 0x0000000140E8E9D0
// iblis: differs the records it takes are written out in this unit
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
void sub_0000000140E09DF0(D2GameStrc*);   // 0x0000000140E09DF0
void SKILLS_GetPassiveState(UNIT*, int, int);   // 0x00000001409D1BD0
// iblis: differs the records it takes are written out in this unit
void PATH_ClearPathingFlagAndPoints(void*);   // 0x00000001409E87A0
// iblis: differs the records it takes are written out in this unit
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void UNITROOM_RemoveUnitFromRoom(UNIT*);   // 0x0000000140A81840
void GameFreeUnit(D2GameStrc*, UNIT*);   // 0x0000000140C98F80
// iblis: differs the records it takes are written out in this unit
D2ObjectsTxt* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000140CC8320(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8320
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EF2870
void AITHINK_Fn138_BaalToStairs(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick)
{
    D2MonStatsTxt* ptStats = ptTick->ptStats;
    unsigned char nDifficulty = ptTick->nDifficulty;
    D2AiSearchStrc tSearch;
    tSearch.nMaxDistance = 25;
    UNIT* hStairs = AIUTIL_FindTargetWithCallback(ptGame, hUnit, &tSearch, AITHINK_TargetCallback_BaalToStairs, 1);
    if (hStairs)
    {
        if (sub_00000001409A26A0(hUnit, hStairs) < ptStats->anAiParams1[nDifficulty])
        {
            sub_0000000140E09DF0(ptGame);
            SKILLS_GetPassiveState(hUnit, 146, 1);
            PATH_ClearPathingFlagAndPoints(UnitGetPath(hUnit));
            EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
#line 6362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
            DUNGEON_AllocDrlgDelete(UnitGetRoom(hUnit), UnitGetType(hUnit), UnitGetIdEx(hUnit, __FILE__, __LINE__));
            UNITS_FreeCollisionPath(hUnit);
            UNITROOM_RemoveUnitFromRoom(hUnit);
            GameFreeUnit(ptGame, hUnit);
            D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(ptGame->gameVersion, UnitGetClassEx(hStairs, __FILE__, __LINE__));
            if (UnitGetMode(hStairs) == 1)
                EVENT_SetEvent(ptGame, hStairs, 1, 1 + ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        }
        else
        {
            sub_0000000140CC9B00(hUnit, 1, 0, 0);
            sub_0000000140CC8320(ptGame, hUnit, hStairs);
        }
    }
    else
    {
        sub_0000000140CC9980(ptGame, hUnit, 25);
    }
}
