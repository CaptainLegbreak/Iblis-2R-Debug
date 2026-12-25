// A shadow thinks for itself: it keeps by its owner, picks whom to fight, rates every skill it copied, and uses one of the best.
struct D2SeedStrc;
struct D2SkillStrc;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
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
struct D2MonStats2Txt;
struct D2StatListStrc;
struct D2SkillListStrc;
struct D2SkillsTxt
{
    char _unk0x000[0x24];
    unsigned char anFlags[8];               // 0x024
    char _unk0x02C[0x22];
    short n4E;                              // 0x04E
    char _unk0x050[0x16];
    short nSrvMissile;                      // 0x066
    short anSrvMissiles[3];                 // 0x068
    char _unk0x06E[0x6];
    short anAuraStats[6];                   // 0x074
    char _unk0x080[0x20];
    short nAuraState;                       // 0x0A0
    short nAuraTargetState;                 // 0x0A2
    char _unk0x0A4[0x170];
    short nAiRating;                        // 0x214
    char _unk0x216[0x6E];
    unsigned char n284;                 // 0x284
    char _unk0x285[0x53];
    unsigned char nAiKind;                  // 0x2D8
    char _unk0x2D9[0x1];
    short nAiBonus;                         // 0x2DA
};
struct D2MissilesTxt
{
    char _unk0x000[0xBC];
    int nBC;                                // 0x0BC
};
struct D2MonsterRowStrc
{
    char _unk0x000[0xF2];
    unsigned char anDrain[3];               // 0x0F2
};
struct D2AiControlStrc
{
    char _unk0x000[0x44];
    int nRepeats;                           // 0x044
    int nRepeatSkill;                       // 0x048
    int n4C;                                // 0x04C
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
struct D2ShadowFindStrc
{
    UNIT* p00;                              // 0x00
    UNIT* hNearest;                         // 0x08
    UNIT* hOther;                           // 0x10
    int nNearestDistance;                   // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    UNIT* hOwner;                           // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    void* ap48[4];                          // 0x48
};
struct D2ShadowChoiceStrc
{
    UNIT* hTarget;                          // 0x00
    int nSkill;                             // 0x08
    int nScore;                             // 0x0C
    int nX;                                 // 0x10
    int nY;                                 // 0x14
};
void AIUTIL_FindTargetWithCallback(D2GameStrc*, UNIT*, D2ShadowFindStrc*, int (*)(D2GameStrc*, UNIT*, UNIT*, D2ShadowFindStrc*), int);   // 0x0000000140E8E9D0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140EF65A0(D2GameStrc*, UNIT*, UNIT*, D2ShadowFindStrc*);   // 0x0000000140EF65A0
// iblis: differs the records it takes are written out in this unit
void SKILLS_SetLeftActiveSkill(UNIT*, int, int);   // 0x00000001409D52D0
extern const unsigned int gdwBitMasks[];   // 0x0000000146016440
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
UNIT* AIGENERAL_GetMinionOwner(UNIT*);   // 0x0000000140CC44A0
// iblis: differs the records it takes are written out in this unit
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int sub_0000000140CC37F0(UNIT*, UNIT*);   // 0x0000000140CC37F0
int sub_0000000140ED5350(D2GameStrc*, UNIT*, UNIT*, UNIT*, int, D2AiTickStrc*, int, int);   // 0x0000000140ED5350
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the records it takes are written out in this unit
int AITHINK_UseShadowMasterSkill(D2GameStrc*, UNIT*, UNIT*, int, int, UNIT*, int, int, D2AiTickStrc*);   // 0x0000000140EF68E0
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* SKILLS_GetLeftSkillFromSkillList(D2SkillListStrc*);   // 0x00000001409D48C0
// iblis: differs the records it takes are written out in this unit
int sub_00000001409D54B0(D2SkillStrc*, const char*, int);   // 0x00000001409D54B0
// iblis: differs the records it takes are written out in this unit
D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140EF67F0(UNIT*, int);   // 0x0000000140EF67F0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
D2SkillStrc* UNITS_GetLeftSkill(UNIT*);   // 0x00000001409F6420
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* SKILLS_GetNextSkill(D2SkillStrc*);   // 0x00000001409D4850
// iblis: differs the records it takes are written out in this unit
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_0000000140C9D9E0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C9D9E0
// iblis: differs the records it takes are written out in this unit
int AITHINK_IsTargetKillableByShadowMaster(UNIT*, UNIT*);   // 0x0000000140EF6430
int sub_00000001409F8B50(UNIT*);   // 0x00000001409F8B50
int sub_00000001409D2700(UNIT*);   // 0x00000001409D2700
// iblis: differs the records it takes are written out in this unit
int UNITS_TestCollisionWithUnit(UNIT*, UNIT*, int);   // 0x00000001409FDFC0
int sub_0000000140CC8CD0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8CD0
int sub_0000000140CC8E60(D2GameStrc*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC8E60
// iblis: differs the records it takes are written out in this unit
int SkillsGetLevel(UNIT*, D2SkillStrc*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs the records it takes are written out in this unit
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(UNIT*, int);   // 0x0000000140911C30
// iblis: differs the records it takes are written out in this unit
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2MissilesTxt* DataTables_GetMissileTxt(unsigned char, int);   // 0x00000001403A81B0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140AE7410(unsigned char, UNIT*, UNIT*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the records it takes are written out in this unit
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2MonsterRowStrc* sub_0000000140C1DDE0(UNIT*);   // 0x0000000140C1DDE0
// iblis: differs the records it takes are written out in this unit
int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50

// 0x0000000140EECFC0
void AITHINK_Fn106_143_ShadowMaster(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick)
{
    D2MonStatsTxt* ptStats = ptTick->ptStats;
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    UNIT* hTarget = ptTick->hTarget;
    int bCombat = ptTick->bCombat;
    int nTickDistance = ptTick->nDistance;
    D2AiControlStrc* ptAiControl = ptTick->ptAiControl;
    unsigned char nDifficulty = ptTick->nDifficulty;
    D2SkillListStrc* ptSkillList = UNITS_GetSkillList(hUnit);
    if (!ptSkillList)
    {
        sub_0000000140CC9980(ptGame, hUnit, 100);
        return;
    }
    UNIT* hOwner = AIGENERAL_GetMinionOwner(hUnit);
    EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
    if (hOwner)
    {
        int nOwnerDistance = sub_0000000140CC37F0(hUnit, hOwner);
        if (nOwnerDistance > ptStats->anAiParams2[2] * ptStats->anAiParams2[2] && sub_0000000140ED5350(ptGame, hUnit, nullptr, hOwner, bCombat, ptTick, 0, 6))
            return;
    }
    if (ptAiControl->nRepeats > 0)
    {
        UNIT* hOldTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
        if (hOldTarget)
            hTarget = hOldTarget;
        if (!hTarget)
        {
            ptAiControl->nRepeats = 0;
            ptAiControl->nRepeatSkill = 0;
        }
        else
        {
            ptAiControl->nRepeats--;
            if (AITHINK_UseShadowMasterSkill(ptGame, hOwner, hUnit, ptAiControl->nRepeatSkill, bCombat, hTarget, 0, 0, ptTick))
                return;
        }
    }
    if (nTickDistance > ptStats->anAiParams2[1])
        hTarget = nullptr;
    if (!hTarget)
    {
        D2SkillStrc* ptSkill = SKILLS_GetLeftSkillFromSkillList(ptSkillList);
        while (ptSkill)
        {
#line 3560 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
            int nSkill = sub_00000001409D54B0(ptSkill, __FILE__, __LINE__);
            D2SkillsTxt* skillData = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkill);
            if (skillData)
            {
                int bUse = 0;
                switch (skillData->nAiKind)
                {
                case 1:
                    if (skillData->nAiKind == 1 && skillData->nAuraState > 0 && !StatsGetState_1409D1C80(hUnit, skillData->nAuraState))
                    {
                        if (!sub_0000000140EF67F0(hUnit, skillData->nAuraState))
                            bUse = 1;
                        else if (sub_0000000140491090(ptSeed, 100) < 4)
                            bUse = 1;
                    }
                    break;
                case 2:
                    break;
                case 3:
                    break;
                case 4:
                case 5:
                    break;
                case 6:
                    if (!UNITS_GetLeftSkill(hUnit) && sub_0000000140491090(ptSeed, 100) < 20)
                        SKILLS_SetLeftActiveSkill(hUnit, nSkill, -1);
                    break;
                }
                if (bUse && sub_0000000140491090(ptSeed, 100) < 60 && AITHINK_UseShadowMasterSkill(ptGame, hOwner, hUnit, nSkill, bCombat, nullptr, 0, 0, ptTick))
                    return;
            }
            ptSkill = SKILLS_GetNextSkill(ptSkill);
        }
    }
    UNIT* hOwnerTarget = nullptr;
    if (hOwner)
    {
        hOwnerTarget = SUNIT_GetTargetUnit(ptGame, hOwner);
        if (hOwnerTarget)
        {
            if (!UnitIsDead(hOwnerTarget) && sub_0000000140C9D9E0(ptGame, hUnit, hOwnerTarget))
                hTarget = hOwnerTarget;
            else
                hOwnerTarget = nullptr;
        }
    }
    if (hOwner)
    {
        int nOwnerDistance = sub_0000000140CC37F0(hUnit, hOwner);
        if (nOwnerDistance <= 144 && sub_0000000140ED5350(ptGame, hUnit, hTarget, hOwner, bCombat, ptTick, 0, 6))
            return;
    }
    if (!hTarget)
    {
        sub_0000000140CC9980(ptGame, hUnit, 25);
        return;
    }
    int nUses = MAX(ptTick->ptAiControl->n4C, 1);
    int nChance = ptStats->anAiParams3[nDifficulty] - nUses * 2;
    nChance = MIN(MAX(nChance, 5), 100);
    if (bCombat && sub_0000000140491090(UNITS_GetSeed(hUnit), 100) < nChance && AITHINK_UseShadowMasterSkill(ptGame, hOwner, hUnit, 0, bCombat, hTarget, 0, 0, ptTick))
        return;
    D2ShadowFindStrc tFind = {};
    tFind.p00 = nullptr;
    tFind.hNearest = nullptr;
    tFind.nNearestDistance = 0x7FFFFFFF;
    tFind.n1C = 0x7FFFFFFF;
    tFind.hOther = nullptr;
    tFind.hOwner = hOwner;
    tFind.n34 = 0;
    tFind.n38 = 0;
    tFind.n40 = 0;
    tFind.n3C = 0;
    AIUTIL_FindTargetWithCallback(ptGame, hUnit, &tFind, sub_0000000140EF65A0, 1);
    if (!bCombat)
    {
        if (hOwnerTarget)
            hTarget = hOwnerTarget;
        else if (tFind.hNearest)
            hTarget = tFind.hNearest;
        else if (tFind.hOther)
        {
            UNIT* hOther = tFind.hOther;
            if (sub_0000000140CC37F0(hUnit, hOther) < 1024)
                hTarget = hOther;
        }
        if (!AITHINK_IsTargetKillableByShadowMaster(hUnit, hTarget))
        {
            UNIT* hTargetOwner = AIGENERAL_GetMinionOwner(hTarget);
            if (hTargetOwner && !UnitIsDead(hTargetOwner) && sub_0000000140CC37F0(hUnit, hTargetOwner) < 1024)
                hTarget = hTargetOwner;
        }
    }
    int nLifePercent = sub_00000001409F8B50(hUnit);
    int nDistance = sub_0000000140CC37F0(hUnit, hTarget);
    int bCharged = ptStats->anAiParams1[2] > 0 && sub_00000001409D2700(hUnit);
    int bClearPath = !UNITS_TestCollisionWithUnit(hUnit, hTarget, 4);
    UNIT* hNearest = tFind.hNearest;
    int nFriends = tFind.n3C;
    int nGroup = tFind.n40;
    int nAttackers = tFind.n34;
    int nBusy = tFind.n38;
    int nNearest = tFind.nNearestDistance;
    if (nAttackers > 3 && sub_0000000140491090(ptSeed, 32) < nAttackers * 2)
    {
        if (hOwner)
        {
            int nOwnerDistance = sub_0000000140CC37F0(hUnit, hOwner);
            if (nOwnerDistance > 36)
            {
                sub_0000000140CC8CD0(ptGame, hUnit, hOwner);
                return;
            }
        }
        if (sub_0000000140CC8E60(ptGame, hUnit, hTarget, 8, 1))
            return;
    }
    int nCharges = 0;
    D2ShadowChoiceStrc atChoices[48];
    atChoices[0].nSkill = 0;
    atChoices[0].nScore = 0;
    atChoices[0].hTarget = hTarget;
    atChoices[0].nX = 0;
    atChoices[0].nY = 0;
    int nChoices = 1;
    int nRandom = ptStats->anAiParams2[0];
    D2SkillStrc* ptSkill = SKILLS_GetLeftSkillFromSkillList(ptSkillList);
    while (ptSkill)
    {
#line 3768 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        int nSkill = sub_00000001409D54B0(ptSkill, __FILE__, __LINE__);
        int nLevel = SkillsGetLevel(hUnit, ptSkill, 1, 0);
        D2SkillsTxt* skillData = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkill);
        if (skillData)
        {
            UNIT* hSkillTarget = hTarget;
            int nTotal = 0;
            int nScore = skillData->nAiRating / 4 + nLevel + skillData->nAiBonus;
            int nX = 0;
            int nY = 0;
            int nResist = 0;
            switch (skillData->n284)
            {
            case 0:
                nResist = StatsGetCurrentStat(hTarget, 36, 0);
                break;
            case 1:
                nResist = StatsGetCurrentStat(hTarget, 39, 0);
                break;
            case 2:
                nResist = StatsGetCurrentStat(hTarget, 41, 0);
                break;
            case 4:
            case 12:
                nResist = StatsGetCurrentStat(hTarget, 43, 0);
                break;
            case 5:
                nResist = StatsGetCurrentStat(hTarget, 45, 0);
                break;
            case 3:
                nResist = StatsGetCurrentStat(hTarget, 37, 0);
                break;
            }
            nScore -= nResist / 10;
            switch (skillData->nAiKind)
            {
            case 1:
                if (skillData->nAuraState > 0 && !StatsGetState_1409D1C80(hUnit, skillData->nAuraState))
                    break;
                if (nNearest <= 25)
                    nScore -= 6;
                if (sub_0000000140EF67F0(hUnit, skillData->nAuraState))
                    nScore -= 10;
                else
                    nScore += 10;
                nTotal = nScore + sub_0000000140491090(ptSeed, nRandom);
                hSkillTarget = hUnit;
                break;
            case 2:
                if (skillData->nAuraState > 0 && StatsGetState_1409D1C80(hUnit, skillData->nAuraState))
                    break;
                if (skillData->nAuraTargetState > 0 && StatsGetState_1409D1C80(hTarget, skillData->nAuraTargetState))
                    break;
                if (nNearest <= 25)
                    nScore -= 10;
                nTotal = nScore + sub_0000000140491090(ptSeed, nRandom);
                break;
            case 3:
                if (nFriends > 5)
                    nScore -= nFriends * 2;
                if (nNearest <= 25)
                    nScore -= 7;
                if (nGroup < 3)
                    nScore -= 10;
                nTotal = nScore + (nGroup - 3) * 3 + sub_0000000140491090(ptSeed, nRandom);
                break;
            case 4:
            if (nDistance > ptStats->anAiParams1[0] * ptStats->anAiParams1[0])
                nScore -= 10;
            nScore += ptStats->anAiParams1[1];
            if (bCombat || nDistance <= 25)
                nScore += 10;
            if (skillData->anFlags[0] & gdwBitMasks[2])
            {
                if (skillData->nAuraState > 0 && StatsGetState_1409D1C80(hUnit, skillData->nAuraState))
                {
                    D2StatListStrc* ptStatList = STATLIST_GetStatListFromUnitAndState(hUnit, skillData->nAuraState);
                    if (ptStatList)
                    {
                        int nStatCharges = STATLIST_GetStatValue(ptGame->gameVersion, ptStatList, skillData->anAuraStats[0], 0);
                        nCharges += nStatCharges;
                        if (nStatCharges >= 3)
                            break;
                    }
                }
                nScore += ptStats->anAiParams1[2];
            }
            else if (ptStats->anAiParams1[2] > 0 && !bCharged)
                nScore -= 10;
            else
                nScore += nCharges * 4 + 3;
            nTotal = nScore + sub_0000000140491090(ptSeed, nRandom);
            break;
            case 5:
            {
            if (!bClearPath)
                break;
            int nMissile = skillData->nSrvMissile;
            if (nMissile < 0)
            {
                nMissile = skillData->anSrvMissiles[0];
                if (nMissile >= 0)
                {
                    D2MissilesTxt* ptMissilesTxt = DataTables_GetMissileTxt(ptGame->gameVersion, nMissile);
                    if (ptMissilesTxt)
                    {
                        int nRange = sub_0000000140AE7410(ptGame->gameVersion, nullptr, hUnit, ptMissilesTxt->nBC, nMissile, nLevel);
                        if (nDistance >= (nRange - 1) * (nRange - 1))
                            break;
                    }
                }
            }
            if (nNearest <= 25)
                nScore -= 5;
            if (nDistance <= 25)
                nScore -= 5;
            if (bCharged)
                nScore -= 5;
            nTotal = nScore + sub_0000000140491090(ptSeed, nRandom);
            break;
            }
            case 6:
                if (!UNITS_GetLeftSkill(hUnit))
                {
                    if (sub_0000000140491090(ptSeed, 100) < 20)
                        SKILLS_SetLeftActiveSkill(hUnit, nSkill, -1);
                }
                else if (sub_0000000140491090(ptSeed, 100) < 6)
                    SKILLS_SetLeftActiveSkill(hUnit, nSkill, -1);
                break;
            case 7:
                nTotal = nScore + sub_0000000140491090(ptSeed, nRandom);
                if (nLifePercent > 66)
                    nTotal = 0;
                else
                {
                    hSkillTarget = nullptr;
                    if (!hOwner)
                    {
                        nX = UnitGetGameX(hUnit) + sub_0000000140491090(ptSeed, 40) - 20;
                        nY = UnitGetGameX(hUnit) + sub_0000000140491090(ptSeed, 40) - 20;
                    }
                    else
                    {
                        int nDeltaX = UnitGetGameX(hTarget) - UnitGetGameX(hOwner);
                        int nDeltaY = UnitGetGameX(hTarget) - UnitGetGameX(hOwner);
                        nX = UnitGetGameX(hOwner) - nDeltaX;
                        nY = UnitGetGameY(hOwner) - nDeltaY;
                    }
                    nTotal += 10;
                    if (nLifePercent < 45)
                        nTotal += 10;
                }
                break;
            case 8:
                nTotal = nScore + sub_0000000140491090(ptSeed, nRandom);
                if (nLifePercent > 66)
                    nTotal = 0;
                else
                {
                    hSkillTarget = hUnit;
                    nTotal *= 2;
                    if (nLifePercent < 45)
                        nTotal *= 2;
                }
                break;
            case 9:
            case 10:
                break;
            case 11:
            {
            if (!bClearPath)
                break;
            int nMissile = skillData->nSrvMissile;
            if (nMissile < 0)
            {
                nMissile = skillData->anSrvMissiles[0];
                if (nMissile >= 0)
                {
                    D2MissilesTxt* ptMissilesTxt = DataTables_GetMissileTxt(ptGame->gameVersion, nMissile);
                    if (ptMissilesTxt)
                    {
                        int nRange = sub_0000000140AE7410(ptGame->gameVersion, nullptr, hUnit, ptMissilesTxt->nBC, nMissile, nLevel);
                        if (nDistance >= (nRange - 1) * (nRange - 1))
                            break;
                    }
                }
            }
            if (nNearest <= 25)
                nScore -= 5;
            if (nDistance <= 25)
                nScore -= 5;
            if (bCharged)
                nScore -= 5;
            nTotal = nScore + nGroup * 3 + sub_0000000140491090(ptSeed, nRandom);
            break;
            }
            case 12:
            if (UnitGetType(hTarget) == 1)
            {
                D2MonsterRowStrc* ptMonster = sub_0000000140C1DDE0(hTarget);
                if (!ptMonster)
                    break;
                if (ptMonster->anDrain[nDifficulty] < 25)
                    break;
            }
            if (nDistance > ptStats->anAiParams1[0] * ptStats->anAiParams1[0])
                nScore -= 10;
            nScore += ptStats->anAiParams1[1];
            if (bCombat || nDistance <= 25)
                nScore += 10;
            if ((skillData->anFlags[0] & gdwBitMasks[2]) && skillData->nAuraState > 0 && StatsGetState_1409D1C80(hUnit, skillData->nAuraState))
            {
                D2StatListStrc* ptStatList = STATLIST_GetStatListFromUnitAndState(hUnit, skillData->nAuraState);
                if (ptStatList)
                {
                    int nStatCharges = STATLIST_GetStatValue(ptGame->gameVersion, ptStatList, skillData->anAuraStats[0], 0);
                    nCharges += nStatCharges;
                    if (nStatCharges >= 3)
                        break;
                }
            }
            nTotal = nScore + sub_0000000140491090(ptSeed, nRandom);
            if (nLifePercent < 75)
                nTotal += 8;
            if (nLifePercent < 50)
                nTotal += 12;
            break;
            case 13:
                nScore += ptStats->anAiParams1[1];
                if (ptStats->anAiParams1[2] > 0 && !bCharged)
                    nScore -= 5;
                else
                    nScore += nCharges;
                if ((nLifePercent < 50 || nAttackers > 3) && hNearest && nBusy < 4 && sub_0000000140CC37F0(hUnit, hNearest) > 25)
                {
                    nScore += 20;
                    hSkillTarget = hNearest;
                }
                else
                {
                    if (nDistance < 25)
                        break;
                    if (nDistance > 324)
                        nScore += 10;
                }
                nTotal = nScore + sub_0000000140491090(ptSeed, nRandom);
                break;
            }
            if (nTotal > atChoices[nChoices - 1].nScore)
            {
                atChoices[nChoices].nSkill = nSkill;
                atChoices[nChoices].nScore = nTotal;
                atChoices[nChoices].hTarget = hSkillTarget;
                atChoices[nChoices].nX = 0;
                atChoices[nChoices].nY = 0;
                nChoices++;
            }
        }
        ptSkill = SKILLS_GetNextSkill(ptSkill);
    }
    while (nChoices--)
    {
        if (!sub_0000000140491090(ptSeed, 4))
            continue;
        UNIT* hChoiceTarget = atChoices[nChoices].hTarget;
        int nSkill = atChoices[nChoices].nSkill;
        int nX = atChoices[nChoices].nX;
        int nY = atChoices[nChoices].nY;
        bCombat = UNITS_IsInMeleeRange(hUnit, hChoiceTarget, 0, 0);
        if (AITHINK_UseShadowMasterSkill(ptGame, hOwner, hUnit, nSkill, bCombat, hChoiceTarget, nX, nY, ptTick))
        {
            D2SkillsTxt* skillData = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkill);
            if (skillData && skillData->n4E == 19)
            {
                ptAiControl->nRepeats = 25;
                ptAiControl->nRepeatSkill = nSkill;
            }
            return;
        }
    }
    if (hTarget)
    {
        bCombat = UNITS_IsInMeleeRange(hUnit, hTarget, 0, 0);
        if (AITHINK_UseShadowMasterSkill(ptGame, hOwner, hUnit, 0, bCombat, hTarget, 0, 0, ptTick))
            return;
    }
    sub_0000000140CC9980(ptGame, hUnit, 15);
}
