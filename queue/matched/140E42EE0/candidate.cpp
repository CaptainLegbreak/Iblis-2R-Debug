// Adds a level to the state a skill gives its user (up to the skill's level), renews its time and registers its events.
#include "D2Assert.h"

struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140915950;
struct UNIT;
struct Unit;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x2E];
    int adw58[3];                           // 0x58
    char _unk0x64[0x10];
    short wAuraStat[1];                     // 0x74
    char _unk0x76[0xA];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1C];
    short wAuraState;                       // 0xA0
    char _unk0xA2[0x2];
    short awA4[4];                          // 0xA4
    short awAC[4];                          // 0xAC
    char _unk0xB4[0x199];
    unsigned char nSrcDamage;           // 0x24D
};
struct D2EventStrc
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
enum class GameVersion : unsigned char { Invalid = 0 };
struct StatList;
typedef Unit* UnitHandle; typedef StatList* StatListHandle;
int StatListSetStat(GameVersion ver, StatListHandle hList, int nStat, int nValue, unsigned short nParam);   // 0x0000000140914E10
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E55470(UNIT*, void*, D2SkillsTxt*, int, int);   // 0x0000000140E55470
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140BF4AA0(D2GameStrc*, UNIT*, int, int, int, int, int, const short*, const short*, int);   // 0x0000000140BF4AA0
void sub_0000000140C9C9D0(void*, void*, int, int);   // 0x0000000140C9C9D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E42EE0
int sub_0000000140E42EE0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, D2EventStrc* ptEvent)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(ptSkill->wAuraState >= -1 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 1;
    int nExpireFrame = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraLenCalc, nSkillId, nSkillLevel) + ptGame->nFrame;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
    if (!hStatList)
    {
#line 902 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        int nOwnerId = UnitGetIdEx(hUnit, __FILE__, __LINE__);
        int nOwnerType = UnitGetType(hUnit);
        hStatList = sub_0000000140914660(2, nExpireFrame, nOwnerType, nOwnerId);
        if (!hStatList)
            return 0;
        sub_0000000140914A40((D2StatListStrc*)hStatList, ptSkill->wAuraState);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&SKILLS_RemoveStateAndRefreshPassives);
        StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, 169, 0, 0);
        sub_0000000140911120(hUnit, hStatList, 1);
        SKILLS_GetPassiveState(hUnit, ptSkill->wAuraState, 1);
    }
    sub_00000001409164B0(hStatList, nExpireFrame);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpireFrame, 0, 0, 0);
    sub_00000001409D1D40(hUnit, ptSkill->wAuraState, 1);
    int nNextLevel = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 169, 0) + 1;
    int nLevel = *(int*)sub_0000000140618580(&nNextLevel, &nSkillLevel);
    StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, 169, nLevel, 0);
    sub_0000000140E55470(hUnit, hStatList, (D2SkillsTxt*)ptSkill, nSkillId, nLevel);
    int nState = ptSkill->wAuraState;
    int nCastId = GetUnitCastId(hUnit);
    sub_0000000140BF4AA0(ptGame, hUnit, nSkillId, nLevel, nCastId, 1, nState, ptSkill->awA4, ptSkill->awAC, 4);
    sub_0000000140C9C9D0(ptGame, hUnit, ptEvent->n24, ptEvent->n28);
    return 1;
}
