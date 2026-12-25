// Does what Baal decided on: a spell, a blow, a step to his target or away from it, or a rest.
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
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
struct D2GameCreateInfoStrc
{
    unsigned char nDifficulty = 0;          // 0x00
    GameVersion nVersion = GameVersion::Classic;   // 0x01
    int n04 = 0;                            // 0x04
    unsigned char n08 = 0;                  // 0x08
};
D2GameCreateInfoStrc sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the records it takes are written out in this unit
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
struct D2AiControlStrc;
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
};

D2MonStatsTxt* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_0000000140CC83E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC83E0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC84A0(D2GameStrc*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC84A0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC8C20(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140CC8C20
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, UNIT*, int, int, unsigned char);   // 0x0000000140CC7D20
// iblis: differs the records it takes are written out in this unit
void SKILLS_AssignSkill(UNIT*, int, int, int, const char*, int);   // 0x00000001409D4EB0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
// iblis: differs the records it takes are written out in this unit
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_0000000140D8C3A0(D2GameStrc*, ROOM*, void*, int, int*, int*, int);   // 0x0000000140D8C3A0
// iblis: differs the records it takes are written out in this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void AIBAAL_SummonClone(D2GameStrc*, UNIT*, D2AiTickStrc*);   // 0x0000000140EB6F20
// iblis: differs the records it takes are written out in this unit

// 0x0000000140EB74B0
void AIBAAL_MainSkillHandler(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick, UNIT* hTarget, int eAction, D2AiCmdStrc* ptCmd)
{
#line 1146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
    D2MonStatsTxt* ptStats = sub_00000001403A85A0(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
    if (!ptStats)
        return;
    switch (eAction)
    {
    case 5:
        if (ptCmd)
            sub_0000000140CC83E0(ptGame, hUnit, ptCmd->nX, ptCmd->nY);
        else
            sub_0000000140CC9980(ptGame, hUnit, 5);
        break;
    case 4:
        sub_0000000140CC8570(ptGame, hUnit, 16);
        break;
    case 3:
        sub_0000000140CC84A0(ptGame, hUnit, hTarget, 6, 1);
        break;
    case 2:
    case 6:
        sub_0000000140CC8C20(ptGame, hUnit, hTarget, 12, 0);
        break;
    case 9:
        sub_0000000140CC7D20(ptGame, hUnit, 9, 315, hTarget, 0, 0, 0);
        break;
    case 11:
#line 1190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
        SKILLS_AssignSkill(hUnit, 316, 1, 0, __FILE__, __LINE__);
        sub_0000000140CC7D20(ptGame, hUnit, 10, 316, hTarget, 0, 0, 0);
        break;
    case 13:
        sub_0000000140CC7D20(ptGame, hUnit, 4, 318, hTarget, 0, 0, 0);
        break;
    case 10:
        sub_0000000140CC9740(ptGame, hUnit, 5, hTarget);
        break;
    case 12:
        sub_0000000140CC7D20(ptGame, hUnit, 8, 317, hTarget, 0, 0, 0);
        break;
    case 8:
        if (!hTarget)
        {
            AIBAAL_MainSkillHandler(ptGame, hUnit, ptTick, hTarget, 0, ptCmd);
            break;
        }
        if (ptStats->nSkills[5] > 0 && (StatsGetCurrentMaxHP(hTarget) > sub_0000000140916110(hTarget) || UnitGetType(hTarget) != 0))
        {
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[5], ptStats->nSkills[5], hTarget, 0, 0, 0);
            return;
        }
        else if (ptStats->nSkills[6] > 0 && UnitGetType(hTarget) == 0)
        {
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[6], ptStats->nSkills[6], hTarget, 0, 0, 0);
            return;
        }
        break;
    case 14:
    {
        if (!hTarget)
        {
            AIBAAL_MainSkillHandler(ptGame, hUnit, ptTick, hTarget, 0, ptCmd);
            break;
        }
        int nX = UnitGetGameX(hUnit);
        int nY = UnitGetGameY(hUnit);
        int nTargetX = UnitGetGameX(hTarget);
        int nTargetY = UnitGetGameY(hTarget);
        int nDistance = sub_00000001409A26A0(hUnit, hTarget);
        if (!nDistance)
            nDistance = 1;
        int nAwayX = nX + (nX - nTargetX) * 25 / nDistance;
        int nAwayY = nY + (nY - nTargetY) * 25 / nDistance;
#line 1243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
        if (UnitGetClassEx(hUnit, __FILE__, __LINE__) == 709)
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[4], ptStats->nSkills[4], nullptr, nTargetX, nTargetY, 0);
#line 1247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
        else if (sub_0000000140D8C3A0(ptGame, UnitGetRoom(hUnit), nullptr, (short)UnitGetClassEx(hUnit, __FILE__, __LINE__), &nAwayX, &nAwayY, 0))
            sub_0000000140CC7D20(ptGame, hUnit, ptStats->nSkillModes[4], ptStats->nSkills[4], nullptr, nAwayX, nAwayY, 0);
        else
            AIBAAL_MainSkillHandler(ptGame, hUnit, ptTick, hTarget, 0, ptCmd);
        break;
    }
    case 15:
        AIBAAL_SummonClone(ptGame, hUnit, ptTick);
        sub_0000000140CC9980(ptGame, hUnit, 5);
        break;
    case 7:
        sub_0000000140CC9980(ptGame, hUnit, 5);
        break;
    case 1:
    {
        unsigned char nDifficulty = sub_0000000140C99B60(ptGame, hUnit).nDifficulty;
        int nDelay = 35;
        switch (nDifficulty)
        {
        case 1:
            nDelay = 15;
            break;
        case 2:
            nDelay = 5;
            break;
        }
        sub_0000000140CC9980(ptGame, hUnit, nDelay);
        break;
    }
    case 0:
    default:
        sub_0000000140CC9980(ptGame, hUnit, 5);
        break;
    }
}
