// Runs a skill's server start or do function for a unit, shoots its missile, and pays what it costs.
struct D2SkillStrc;
struct Game;
struct UNIT;
struct Object_1409D5AE0;
struct Object_140BF63B0;
struct ROOM;
struct Record_1400C5F30;
struct Room;
struct Unit;
// iblis: std:c++17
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
    char _unk0x2A[0x22];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    char _unk0x50[0x16];
    short wSrvMissile;                      // 0x66
    char _unk0x68[0x1A2];
    short wSrvDoFunc2;                      // 0x20A
    char _unk0x20C[0x28];
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x204];
    unsigned int n204;                      // 0x204
    int n208;                               // 0x208
    int n20C;                               // 0x20C
};
typedef void (*SrvDoFunction)(void*, void*, int, int);
extern SrvDoFunction g_00000001499C4DF0[];   // 0x00000001499C4DF0
typedef int (*SkillFunction)(void*, void*, int, int);
extern SkillFunction g_00000001499C46A0[];   // 0x00000001499C46A0
// iblis: differs the functions' result is used here

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void sub_00000001409F6540(void*, void*, int);   // 0x00000001409F6540
// iblis: differs the types here are placeholders, and the code is the same
int PLRMODE_ChangeModeToCoords(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SKILLS_HasManaOrChargesForUsedSkill(UNIT*);   // 0x0000000140BF6530
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_0000000140BF1240(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF1240
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
int sub_0000000140BF63B0(Object_140BF63B0*, UNIT*, int, int);   // 0x0000000140BF63B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF6B00(void*, void*, bool);   // 0x0000000140BF6B00
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BFA540(Game*, Unit*, int);   // 0x0000000140BFA540
void sub_0000000140BFA6E0(void*, void*, int, int);   // 0x0000000140BFA6E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BFA2F0(UNIT*);   // 0x0000000140BFA2F0

// 0x0000000140BF59E0
int sub_0000000140BF59E0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int bPay, int bItemSkill, int bSecond)
{
    if (!ptGame || !hUnit)
        return 0;
    int nResult = 0;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    bool bPlayer = UnitGetType(hUnit) == 0;
    int bPlayerOrMonster = bPlayer || UnitGetType(hUnit) == 1;
    if (UnitGetType(hUnit) == 0)
    {
        D2PlayerDataStrc* ptPlayerData = UnitGetPlayerInfo(hUnit);
        if (ptPlayerData && ptPlayerData->n204 > 0)
        {
            int nFrames = ptGame->nFrame - ptPlayerData->n20C;
            ptPlayerData->n208 = nFrames * 40 + ptPlayerData->n204;
        }
    }
    if (bPlayerOrMonster)
    {
        D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
        if (hSkill && !(SKILLS_GetFlags(hSkill) & 1) && !(ptSkillsTxt->an24[1] & gdwBitMasks[0]))
        {
            ROOM* hRoom = UnitGetRoom(hUnit);
            if (!hRoom || DungeonTestRoomTown((Room*)hRoom))
            {
                sub_00000001409F6540(hUnit, nullptr, -1);
                switch (UnitGetType(hUnit))
                {
                case 0:
                    PLRMODE_ChangeModeToCoords(ptGame, hUnit, nullptr, 5, 0, 0, 1, 0);
                    break;
                }
                return 0;
            }
        }
        if (!bItemSkill)
        {
            int bCheck = 0;
#line 3212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
            if (!hSkill)
                bCheck = 1;
            else if (sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) != nSkillId)
                bCheck = 1;
            else if (SkillsGetLevel(hUnit, (Object_1409D5AE0*)hSkill, 1, 0) <= 0)
                bCheck = 1;
            if (bCheck)
            {
                void* hUsedSkill = sub_00000001409D4A80(hUnit, nSkillId, 0);
                if (!hUsedSkill || SkillsGetLevel(hUnit, (Object_1409D5AE0*)hUsedSkill, 1, 0) <= 0)
                    return 0;
            }
        }
    }
    if (ptSkillsTxt->wSrvDoFunc < 0 || ptSkillsTxt->wSrvDoFunc >= 191)
        return 0;
    if (bPlayerOrMonster && (ptSkillsTxt->an24[4] & gdwBitMasks[5]) && !SKILLS_HasManaOrChargesForUsedSkill(hUnit))
        return 0;
    int nFunction = ptSkillsTxt->wSrvDoFunc;
    if (bSecond && bItemSkill && ptSkillsTxt->wSrvDoFunc2 > 1)
        nFunction = ptSkillsTxt->wSrvDoFunc2;
    if (g_00000001499C46A0[nFunction])
        nResult = g_00000001499C46A0[nFunction](ptGame, hUnit, nSkillId, nSkillLevel);
    bool bFlag = ptSkillsTxt->an24[0] & gdwBitMasks[0] ? true : false;
    bool bShot = false;
    if (ptSkillsTxt->wSrvMissile >= 0)
    {
        void* ptMissilesTxt = sub_00000001403A81B0(ptGame->gameVersion, ptSkillsTxt->wSrvMissile);
        if (ptMissilesTxt)
        {
            UNITS_SetUnitFlag40(hUnit, 1);
            int nX = 0;
            int nY = 0;
            int nTargetX = 0;
            int nTargetY = 0;
            if (bItemSkill && bSecond)
            {
                D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY);
                if (nX && nY)
                {
                    nTargetX = nX;
                    nTargetY = nY;
                    nX -= UnitGetGameX(hUnit);
                    nY -= UnitGetGameY(hUnit);
                    nTargetX += nX;
                    nTargetY += nY;
                }
            }
            if (ptSkillsTxt->an24[0] & gdwBitMasks[1])
                sub_0000000140BF1240(ptGame, ptSkillsTxt->wSrvMissile, hUnit, nSkillId, nSkillLevel, GetUnitCastId(hUnit), nX, nY, nTargetX, nTargetY, bFlag);
            else
                sub_0000000140BF0E50(ptGame, ptSkillsTxt->wSrvMissile, hUnit, nSkillId, nSkillLevel, GetUnitCastId(hUnit), nX, nY, nTargetX, nTargetY, bFlag);
            bShot = UnitGetType(hUnit) == 0;
            nResult = 1;
        }
    }
    if (!nResult)
        return 0;
    if (!bPay)
        return nResult;
    if (bPlayerOrMonster && (!g_00000001499C4DF0[ptSkillsTxt->wSrvStFunc] || (ptSkillsTxt->an24[4] & gdwBitMasks[5])))
        sub_0000000140BF63B0((Object_140BF63B0*)ptGame, hUnit, nSkillId, nSkillLevel);
    if (bPlayerOrMonster && !bShot && bFlag)
        sub_0000000140BF6B00(ptGame, hUnit, false);
    if (bPlayer)
    {
        int nCost1 = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCost1Calc, nSkillId, nSkillLevel);
        if (nCost1 > 0)
            sub_0000000140BFA540((Game*)ptGame, (Unit*)hUnit, nCost1);
        int nCost2 = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCost2Calc, nSkillId, nSkillLevel);
        if (nCost2 > 0)
            sub_0000000140BFA6E0(ptGame, hUnit, nCost2, nSkillId);
    }
    sub_0000000140BFA2F0(hUnit);
    return nResult;
}
