// Sends the warlock's demons to a place or at a target, and marks the target with the skill's state.
#include <cstring>

struct Object_140DE3AE0;
struct D2SkillStrc;
struct UNIT;
struct ROOM;
struct Room;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2CurseStrc
{
    UNIT* hOwner;                           // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    int nLength;                            // 0x18
    int nStat;                              // 0x1C
    int nValue;                             // 0x20
    int nState;                             // 0x24
    void* pfnRemove;                        // 0x28
};
struct D2SkillsTxt
{
    char _unk0x00[0x80];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x1A];
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    char _unk0xB4[0x5E];
    signed char bPetType;                   // 0x112
    char _unk0x113[0x7D];
    int dwCalc[6];                          // 0x190
};
struct D2LevelsTxt
{
    char _unk0x00[0xE];
    unsigned char nTeleport;                // 0x0E
};
struct D2PetOrderStrc
{
    int nOrder = 0;                         // 0x00
    int nTargetId = 0;                      // 0x04
    int nX = 0;                             // 0x08
    int nY = 0;                             // 0x0C
    int nCount = 0;                         // 0x10
    bool b14 = false;                       // 0x14
    const D2SkillsTxt* ptSkill = nullptr;   // 0x18
};
void sub_0000000140DE3AE0(D2GameStrc*, void*, UNIT*, Object_140DE3AE0*);   // 0x0000000140DE3AE0

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409FE570(UNIT*, int, int, int);   // 0x00000001409FE570
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
void sub_0000000140D780D0(D2GameStrc*, UNIT*, void*, void*, int, unsigned char);   // 0x0000000140D780D0
void sub_0000000140D77FF0(D2GameStrc*, UNIT*, void*, void*, bool);   // 0x0000000140D77FF0
// iblis: differs the callback and its data have types of this unit here
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0
void sub_0000000140E55470(UNIT*, void*, D2SkillsTxt*, int, int);   // 0x0000000140E55470
void sub_0000000140BF4AA0(D2GameStrc*, UNIT*, int, int, int, int, int, const short*, const short*, int);   // 0x0000000140BF4AA0
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit

// 0x0000000140DDE7F0
int sub_0000000140DDE7F0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    void* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!ptSkill || !hSkill)
        return 0;
    ROOM* hRoom = UnitGetRoom(hUnit);
    if (!hRoom)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nCount = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[1], nSkillId, nSkillLevel);
    if (nCount <= 0)
        return 0;
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(hUnit)))
        return 0;
    int nMaxSquare = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraRangeCalc, nSkillId, nSkillLevel) * sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraRangeCalc, nSkillId, nSkillLevel);
    int nSquare = PATH_ComputeSquaredDistance(UnitGetGameX(hUnit), UnitGetGameY(hUnit), nX, nY);
    if (nSquare > nMaxSquare)
        return 0;
    D2LevelsTxt* ptLevelsTxt = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(ptGame->gameVersion, RoomGetLevelID(hRoom));
    if (!ptLevelsTxt || !ptLevelsTxt->nTeleport)
        return 0;
    if (ptLevelsTxt->nTeleport == 2 && sub_00000001409FE570(hUnit, nX, nY, 0x1804))
        return 0;
    int nOrder = 0;
    int nTargetId = -1;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (hTarget)
    {
        switch (UnitGetType(hTarget))
        {
        case 0:
        case 1:
            if (!sub_0000000140C9D9E0(ptGame, hUnit, hTarget) || DungeonTestRoomTown((Room*)UnitGetRoom(hTarget)))
                hTarget = nullptr;
            break;
        default:
            hTarget = nullptr;
            break;
        }
    }
    if (hTarget)
    {
        switch (UnitGetType(hTarget))
        {
        case 0:
            nOrder = 1;
            break;
        case 1:
            nOrder = 2;
            break;
        }
#line 374 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        nTargetId = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    }
    D2PetOrderStrc tOrder = {};
    tOrder.nOrder = nOrder;
    tOrder.nTargetId = nTargetId;
    tOrder.nX = nX;
    tOrder.nY = nY;
    tOrder.nCount = nCount;
    tOrder.b14 = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[0], nSkillId, nSkillLevel) != 0;
    tOrder.ptSkill = ptSkill;
    int nPetType = ptSkill->bPetType;
    if (nPetType > 0 && nPetType < DataTablesGetNumPetTypes(ptGame->gameVersion))
    {
        const unsigned char bAll = 1;
        sub_0000000140D780D0(ptGame, hUnit, (void*)&sub_0000000140DE3AE0, &tOrder, nPetType, bAll);
    }
    else
    {
        sub_0000000140D77FF0(ptGame, hUnit, (void*)&sub_0000000140DE3AE0, &tOrder, false);
    }
    if (hTarget && ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion) && tOrder.nCount < nCount)
    {
        int nCastId = GetUnitCastId(hUnit);
        D2CurseStrc tCurse;
        memset(&tCurse, 0, sizeof(tCurse));
        tCurse.hOwner = hUnit;
        tCurse.hUnit = hTarget;
        tCurse.nSkillId = nSkillId;
        tCurse.nSkillLevel = nSkillLevel;
        tCurse.nLength = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraLenCalc, nSkillId, nSkillLevel);
        tCurse.nStat = -1;
        tCurse.nValue = 0;
        tCurse.nState = ptSkill->wAuraTargetState;
        void* hStatList = sub_0000000140BF07A0(&tCurse);
        if (!hStatList)
            return 0;
        sub_0000000140E55470(hUnit, hStatList, (D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel);
        sub_0000000140BF4AA0(ptGame, hUnit, nSkillId, nSkillLevel, nCastId, 1, ptSkill->wAuraTargetState, ptSkill->awAuraEvent, ptSkill->awAuraEventFunc, 4);
        StatListSetStat(ptGame->gameVersion, hStatList, 350, nSkillId, 0);
        StatListSetStat(ptGame->gameVersion, hStatList, 351, nSkillLevel, 0);
        StatListSetStat(ptGame->gameVersion, hStatList, 202, nCastId, 0);
    }
    return 1;
}
