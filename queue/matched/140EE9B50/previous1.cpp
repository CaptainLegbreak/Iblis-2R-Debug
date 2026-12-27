// The Lord of Terror thinks: whom to fight, whether to imprison somebody, and which of his spells or blows comes next.
struct D2SeedStrc;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
struct D2AiCmdStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int eCmd;                               // 0x10
    int nX;                                 // 0x14
    int nY;                                 // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct D2MonStats2Txt;
struct D2MonStatsTxt
{
    char _unk0x000[0x70];
    short nMissile1;                        // 0x070
    short nMissile2;                        // 0x072
    char _unk0x074[0x1C];
    short anAiParams1[3];                   // 0x090
    short anAiParams2[3];                   // 0x096
    short anAiParams3[3];                   // 0x09C
    short anAiParams4[3];                   // 0x0A2
    short anAiParams5[3];                   // 0x0A8
    short anAiParams6[3];                   // 0x0AE
    short anAiParams7[3];                   // 0x0B4
    char _unk0x0BA[0x42];
    short anLevels[3];                      // 0x0FC
    char _unk0x102[0xC2];
    short nSkills[8];                       // 0x1C4
    char nSkillModes[8];                    // 0x1D4
};
struct D2SkillsTxt
{
    char _unk0x000[0x24];
    unsigned char anFlags[8];               // 0x024
    char _unk0x02C[0x74];
    short nAuraState;                       // 0x0A0
    short nAuraTargetState;                 // 0x0A2
    char _unk0x0A4[0xEC];
    int anParams[8];                        // 0x190
    char _unk0x1B0[0x128];
    unsigned char nAiKind;                  // 0x2D8
};
struct D2AiControlStrc
{
    char _unk0x000[0x44];
    int n44;                                // 0x044
};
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
struct D2AiFindStrc
{
    bool bFound;                           // 0x00
    bool b01;                              // 0x01
    bool b02;                              // 0x02
    int n04;                                   // 0x04
    int n08;                                   // 0x08
    int n0C;                                   // 0x0C
    int n10;                                   // 0x10
    int n14;                          // 0x14
    int an18[22];                           // 0x18
};
typedef int (*D2FindFilter)(D2GameStrc*, UNIT*, UNIT*, D2AiFindStrc*);
typedef int (*D2TargetFilter)(UNIT*, UNIT*);
void AIUTIL_FindTargetWithCallback(D2GameStrc*, UNIT*, D2AiFindStrc*, D2FindFilter, int);   // 0x0000000140E8E9D0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140E8FE30(D2GameStrc*, UNIT*, UNIT*, D2AiFindStrc*);   // 0x0000000140E8FE30
// iblis: differs the records it takes are written out in this unit
int sub_0000000140EF4850(UNIT*, UNIT*);   // 0x0000000140EF4850
// iblis: differs the records it takes are written out in this unit
int AIDIABLO_ChooseAction(D2AiControlStrc*, UNIT*, UNIT*, unsigned int, int, D2AiCmdStrc*);   // 0x0000000140EF4940

D2AiCmdStrc* AIGENERAL_GetAiCommandFromParam(UNIT*, int, int);   // 0x0000000140CC5580
// iblis: differs the records it takes are written out in this unit
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_0000000140CC5110(D2GameStrc*, UNIT*, D2AiCmdStrc*);   // 0x0000000140CC5110
// iblis: differs the records it takes are written out in this unit
UNIT* AIBAAL_GetTarget(D2GameStrc*, UNIT*, int*, int*, void*, D2TargetFilter);   // 0x0000000140EE88D0
// iblis: differs the records it takes are written out in this unit
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void sub_0000000140EF57D0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140EF57D0
// iblis: differs the records it takes are written out in this unit
UNIT* AITHINK_PickNearbyPlayer(D2GameStrc*, UNIT*);   // 0x0000000140EB9DE0
D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, UNIT*, int, int, unsigned char);   // 0x0000000140CC7D20
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000140CC83E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC83E0
int sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
// iblis: differs the records it takes are written out in this unit
void SKILLS_GetPassiveState(UNIT*, int, int);   // 0x00000001409D1BD0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140CC84A0(D2GameStrc*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC84A0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC8440(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC8440
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int PLAYER_GetUniqueIdFromPlayerData(void*);   // 0x0000000140BE1DE0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570

// 0x0000000140EE9B50
void AITHINK_Fn051_Diablo(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick)
{
    D2MonStatsTxt* ptStats = ptTick->ptStats;
    D2AiCmdStrc* ptCmd = AIGENERAL_GetAiCommandFromParam(hUnit, 7, 0);
    if (!ptCmd)
    {
        D2AiCmdStrc tCmd;
        tCmd.eCmd = 7;
        tCmd.nX = UnitGetGameX(hUnit);
        tCmd.nY = UnitGetGameY(hUnit);
        sub_0000000140CC5110(ptGame, hUnit, &tCmd);
        ptCmd = AIGENERAL_GetAiCommandFromParam(hUnit, 7, 0);
    }
    int nDistance;
    int nTargets;
    UNIT* hTarget = AIBAAL_GetTarget(ptGame, hUnit, &nDistance, &nTargets, ptCmd, sub_0000000140EF4850);
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    int bFree = 0;
    D2AiFindStrc tFind;
    tFind.bFound = false;
    tFind.b01 = false;
    tFind.b02 = false;
    tFind.n04 = 0;
    tFind.n08 = 0;
    tFind.n0C = 0;
    tFind.n10 = 0;
    tFind.n14 = 0x7FFFFFFF;
    if (hTarget)
        AIUTIL_FindTargetWithCallback(ptGame, hTarget, &tFind, sub_0000000140E8FE30, 1);
    else
        AIUTIL_FindTargetWithCallback(ptGame, hUnit, &tFind, sub_0000000140E8FE30, 1);
    if (!tFind.bFound && !tFind.b02)
    {
        if (hTarget)
        {
            D2AiFindStrc tFindHere;
            tFindHere.bFound = false;
            tFindHere.b01 = false;
            tFindHere.b02 = false;
            tFindHere.n04 = 0;
            tFindHere.n08 = 0;
            tFindHere.n0C = 0;
            tFindHere.n10 = 0;
            tFindHere.n14 = 0x7FFFFFFF;
            AIUTIL_FindTargetWithCallback(ptGame, hUnit, &tFindHere, sub_0000000140E8FE30, 1);
            bFree = !tFindHere.bFound && !tFindHere.b02;
        }
        else
            bFree = 1;
    }
    if (bFree && sub_0000000140491090(ptSeed, 100) < 33 && tFind.n0C < 2 && tFind.n04 < 10)
        sub_0000000140EF57D0(ptGame, hUnit, AITHINK_PickNearbyPlayer(ptGame, hUnit));
    else if (!tFind.n0C && tFind.n04 < 4 && sub_0000000140491090(ptSeed, 100) < 15)
        sub_0000000140EF57D0(ptGame, hUnit, AITHINK_PickNearbyPlayer(ptGame, hUnit));
    D2AiControlStrc* ptAiControl = ptTick->ptAiControl;
    int eAction = AIDIABLO_ChooseAction(ptAiControl, hUnit, hTarget, nDistance, nTargets, ptCmd);
    int bDone = 1;
    if (eAction != 5 && ptStats->nSkills[7] >= 0)
    {
        D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, ptStats->nSkills[7]);
        if (ptSkillsTxt && ptSkillsTxt->nAuraState >= 0 && !StatsGetState_1409D1C80(hUnit, ptSkillsTxt->nAuraState)
            && sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[7], ptStats->nSkills[7], hTarget, 0, 0, 0))
        {
            ptAiControl->n44 = 0;
            return;
        }
    }
    switch (eAction)
    {
    case 1:
        sub_0000000140CC9B00(hUnit, 0, 20, 0);
        sub_0000000140CC83E0(ptGame, hUnit, UnitGetGameX(hTarget), UnitGetGameY(hTarget));
        break;
    case 2:
        sub_0000000140CC9740(ptGame, hUnit, 4, hTarget);
        break;
    case 3:
        sub_0000000140CC9740(ptGame, hUnit, 5, hTarget);
        break;
    case 4:
        sub_0000000140CC9740(ptGame, hUnit, 11, hTarget);
        break;
    case 5:
        if (ptStats->nSkills[0] >= 0)
        {
            if (StatsGetState_1409D1C80(hUnit, 12))
            {
                SKILLS_GetPassiveState(hUnit, 12, 0);
                sub_0000000140CC9980(ptGame, hUnit, 2);
                break;
            }
            bDone = 0;
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[0], ptStats->nSkills[0], hTarget, 0, 0, 0);
        }
        else
            sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    case 6:
        if (ptStats->nSkills[2] >= 0)
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[2], ptStats->nSkills[2], hTarget, 0, 0, 0);
        else
            sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    case 7:
        if (ptStats->nSkills[1] >= 0)
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[1], ptStats->nSkills[1], hTarget, 0, 0, 0);
        else
            sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    case 8:
        if (ptStats->nSkills[3] >= 0)
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[3], ptStats->nSkills[3], hTarget, 0, 0, 0);
        else
            sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    case 13:
        if (ptStats->nSkills[5] >= 0)
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[5], ptStats->nSkills[5], hTarget, 0, 0, 0);
        else
            sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    case 9:
        if (ptStats->nSkills[6] >= 0)
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[6], ptStats->nSkills[6], hTarget, 0, 0, 0);
        else
            sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    case 10:
        if (ptStats->nSkills[4] >= 0)
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[4], ptStats->nSkills[4], hTarget, 0, 0, 0);
        else
            sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    case 12:
        sub_0000000140CC84A0(ptGame, hUnit, hTarget, 4, 0);
        break;
    case 14:
    {
        sub_0000000140CC9B00(hUnit, 0, 50, 100);
        if (sub_0000000140CC8440(ptGame, hUnit, ptCmd->nX, ptCmd->nY))
            break;
        EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
        int nUnitX = UnitGetGameX(hUnit);
        int nUnitY = UnitGetGameY(hUnit);
        int nX = ptCmd->nX;
        int nY = ptCmd->nY;
        int nHomeDistance = sub_0000000140E900A0(hUnit, nX, nY);
        int nStepX = 0;
        int nStepY = 0;
        if (nUnitX < nX)
            nStepX = -1;
        if (nUnitX > nX)
            nStepX = 1;
        if (nUnitY < nY)
            nStepY = -1;
        if (nUnitY > nY)
            nStepY = 1;
        nX += nStepX * (nHomeDistance >> 1);
        nY += nStepY * (nHomeDistance >> 1);
        sub_0000000140CC9B00(hUnit, 0, 50, 100);
        if (sub_0000000140CC8440(ptGame, hUnit, nX, nY))
            break;
        EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
        sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    }
    case 15:
    {
        if (UnitGetType(hTarget) != 0)
        {
            sub_0000000140CC9980(ptGame, hUnit, 3);
            break;
        }
        int nPlayerId = PLAYER_GetUniqueIdFromPlayerData(hTarget);
        UNIT* hPortal = SUNIT_GetServerUnit(ptGame, 2, nPlayerId);
        if (!hPortal)
        {
            sub_0000000140CC9980(ptGame, hUnit, 2);
            break;
        }
        if (ptStats->nSkills[6] >= 0)
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[6], ptStats->nSkills[6], nullptr, nPlayerId, 2, 0);
        else
            sub_0000000140CC9980(ptGame, hUnit, 2);
        break;
    }
    case 16:
        sub_0000000140CC9B00(hUnit, 0, 20, 0);
        sub_0000000140CC8570(ptGame, hUnit, 5);
        break;
    case 11:
    default:
    {
        unsigned char nDifficulty = ptTick->nDifficulty;
        int nFrames = 12;
        switch (nDifficulty)
        {
        case 1:
            nFrames = 8;
            break;
        case 2:
            nFrames = 4;
            break;
        }
        sub_0000000140CC9980(ptGame, hUnit, nFrames);
        break;
    }
    }
    if (bDone)
        ptAiControl->n44 = 0;
    else
        ptAiControl->n44 = eAction;
}
