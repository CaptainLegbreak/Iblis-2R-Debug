// The cows think: they walk, rest and strike, and when four or five of them stand together by a player, they may dance round him.
struct D2SeedStrc;
struct Object_140AE6180;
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
struct D2UnitFindArgStrc
{
    int nFlags;                             // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    UNIT* hUnit;                            // 0x10
    void* p18;                              // 0x18
    int nX;                                 // 0x20
    int nY;                                 // 0x24
    int nSize;                              // 0x28
    int n2C;                                // 0x2C
    void* ap30[5];                          // 0x30
};
struct D2UnitFindDataStrc
{
    ROOM* hRoom;                            // 0x00
    void* pfnFilter;                        // 0x08
    D2UnitFindArgStrc* pArgs;               // 0x10
    int nFound;                             // 0x18
    int nX;                                 // 0x1C
    int nY;                                 // 0x20
    int nSize;                              // 0x24
};
struct D2UnitsFoundStrc
{
    void* ap00[3];                          // 0x00

    D2UnitsFoundStrc();   // 0x000000014048CC30
    ~D2UnitsFoundStrc();   // 0x000000014048CCE0
    UNIT** begin();   // 0x000000014048D3C0
    UNIT** end();   // 0x000000014048D490
};
struct D2UnitFindStrc
{
    D2UnitsFoundStrc tUnits;                // 0x00
    D2UnitFindDataStrc tData;               // 0x18
};
int sub_0000000140ECEC30(unsigned char, UNIT*, D2UnitFindArgStrc*);   // 0x0000000140ECEC30
// iblis: differs the records it takes are written out in this unit
unsigned long long sub_0000000140AE6FF0(D2UnitFindStrc*);   // 0x0000000140AE6FF0
// iblis: differs the records it takes are written out in this unit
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
struct D2AiControlStrc
{
    char _unk0x000[0x44];
    int nMode;                              // 0x044
    int nStep;                              // 0x048
    int nParam;                             // 0x04C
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

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC37F0(UNIT*, UNIT*);   // 0x0000000140CC37F0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140AE6180(unsigned char, Object_140AE6180*);   // 0x0000000140AE6180
void sub_0000000140CC43A0(UNIT*, int, int);   // 0x0000000140CC43A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
void sub_0000000140CC9390(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC9390
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
D2StatListStrc* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void StatListSetStat(unsigned char, D2StatListStrc*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs the records it takes are written out in this unit
void sub_00000001409164B0(D2StatListStrc*, int);   // 0x00000001409164B0
// iblis: differs the records it takes are written out in this unit
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140911120(UNIT*, D2StatListStrc*, int);   // 0x0000000140911120
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380

// 0x0000000140EBFBF0
void AITHINK_Fn_HellBovine(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick)
{
    int bCombat = ptTick->bCombat;
    UNIT* hTarget = ptTick->hTarget;
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    D2MonStatsTxt* ptStats = ptTick->ptStats;
    D2AiControlStrc* ptAiControl = ptTick->ptAiControl;
    unsigned char nDifficulty = ptTick->nDifficulty;
    int anSquare[7][4][2] =
    {
        { { -10, -3 }, { 1, -5 }, { 6, 0 }, { 4, 10 } },
        { { -9, -2 }, { -6, -11 }, { -2, -5 }, { 6, 1 } },
        { { 0, 13 }, { -12, 0 }, { 7, 5 }, { -3, -11 } },
        { { -15, -3 }, { -6, -3 }, { -4, -5 }, { -6, -13 } },
        { { -12, -2 }, { -6, 2 }, { -5, 5 }, { 1, 11 } },
        { { -13, -6 }, { -8, -11 }, { -7, 0 }, { 1, 8 } },
        { { -5, -8 }, { -8, 1 }, { 1, -6 }, { 6, 9 } },
    };
    int anSquareLook[7][4][2] =
    {
        { { 1, -5 }, { 6, 0 }, { 4, 10 }, { -10, -3 } },
        { { 1, 8 }, { -9, -2 }, { -5, 4 }, { 1, 8 } },
        { { -12, 0 }, { 7, 5 }, { -3, -11 }, { 11, -2 } },
        { { 7, 9 }, { -15, -3 }, { -6, -13 }, { 9, 7 } },
        { { -5, -7 }, { -5, -7 }, { 9, 0 }, { -12, -2 } },
        { { -8, -11 }, { -2, -6 }, { -2, -6 }, { -13, -6 } },
        { { -8, 1 }, { 1, -6 }, { 6, 9 }, { 0, 0 } },
    };
    int anCircle[1][5][2] = { { { -5, -5 }, { 3, -5 }, { 6, 3 }, { 3, 6 }, { -5, 3 } } };
    int anCircleLook[1][5][2] = { { { 6, 3 }, { 3, 6 }, { -5, 3 }, { -5, -5 }, { 3, -5 } } };
    const int nBar = 337;
    const int nBeat = 67;
    if (hTarget && ptGame->dwGameFrame > ptAiControl->nParam && sub_0000000140CC37F0(hUnit, hTarget) < 1024 && ptAiControl->nMode < 4 && sub_0000000140491090(ptSeed, 1000) <= nDifficulty + 2)
        ptAiControl->nMode = 4;
    if (ptAiControl->nMode == 4)
    {
        ROOM* hRoom = UnitGetRoom(hUnit);
        int nX = UnitGetGameX(hUnit);
        int nY = UnitGetGameY(hUnit);
        D2UnitFindArgStrc tArgs = {};
        tArgs.nFlags = 0x583;
        tArgs.nX = nX;
        tArgs.nY = nY;
        tArgs.nSize = 32;
        D2UnitFindStrc tFind = {};
        tFind.tData.hRoom = hRoom;
        tFind.tData.pfnFilter = &sub_0000000140ECEC30;
        tFind.tData.pArgs = &tArgs;
        tFind.tData.nFound = 0;
        tFind.tData.nX = nX;
        tFind.tData.nY = nY;
        tFind.tData.nSize = 32;
        sub_0000000140AE6180(ptGame->gameVersion, (Object_140AE6180 *)&tFind);
        if (sub_0000000140AE6FF0(&tFind) == 4)
        {
            int nPlace = 0;
            for (UNIT* hDancer : tFind.tUnits)
            {
                sub_0000000140CC43A0(hDancer, 1, 6);
                sub_0000000140CC43A0(hDancer, 2, 0);
                sub_0000000140CC43A0(hDancer, 3, ++nPlace);
                sub_0000000140CC9980(ptGame, hDancer, nBar - ptGame->dwGameFrame % nBar);
            }
            sub_0000000140CC9980(ptGame, hUnit, nBar - ptGame->dwGameFrame % nBar);
        }
        else if (sub_0000000140AE6FF0(&tFind) == 5)
        {
            int nPlace = 0;
            for (UNIT* hDancer : tFind.tUnits)
            {
                sub_0000000140CC43A0(hDancer, 1, 5);
                sub_0000000140CC43A0(hDancer, 2, 0);
                sub_0000000140CC43A0(hDancer, 3, ++nPlace);
                sub_0000000140CC9980(ptGame, hDancer, nBar - ptGame->dwGameFrame % nBar);
            }
            sub_0000000140CC9980(ptGame, hUnit, nBar - ptGame->dwGameFrame % nBar);
        }
        else
        {
            ptAiControl->nMode = 2;
            sub_0000000140CC9980(ptGame, hUnit, 8);
        }
        return;
    }
    if (ptAiControl->nMode >= 6)
    {
        if (ptAiControl->nParam > 4)
        {
            ptAiControl->nMode = 2;
            sub_0000000140CC9980(ptGame, hUnit, 8);
            return;
        }
        int nX = UnitGetGameX(hTarget) + anSquare[ptAiControl->nMode - 6][ptAiControl->nParam - 1][0];
        int nY = UnitGetGameY(hTarget) + anSquare[ptAiControl->nMode - 6][ptAiControl->nParam - 1][1];
        if (sub_0000000140E900A0(hUnit, nX, nY) > 3u)
        {
            if (sub_0000000140491090(UNITS_GetSeed(hUnit), 100) < 34)
                sub_0000000140CC8570(ptGame, hUnit, 4);
            else
                sub_0000000140CC9390(ptGame, hUnit, nX, nY, 2);
            return;
        }
        else if (ptGame->dwGameFrame % nBeat)
        {
            sub_0000000140CC9980(ptGame, hUnit, nBeat - ptGame->dwGameFrame % nBeat);
            return;
        }
        else if (ptAiControl->nStep < 3)
        {
            if (anSquareLook[ptAiControl->nMode - 6][ptAiControl->nParam - 1][0] || anSquareLook[ptAiControl->nMode - 6][ptAiControl->nParam - 1][1])
            {
                int nLookX = UnitGetGameX(hTarget) + anSquareLook[ptAiControl->nMode - 6][ptAiControl->nParam - 1][0];
                int nLookY = UnitGetGameY(hTarget) + anSquareLook[ptAiControl->nMode - 6][ptAiControl->nParam - 1][1];
                sub_0000000140CC97A0(ptGame, hUnit, 7, nLookX, nLookY);
                ptAiControl->nStep++;
            }
            else
            {
                ptAiControl->nStep++;
                sub_0000000140CC9980(ptGame, hUnit, nBeat - ptGame->dwGameFrame % nBeat);
            }
            return;
        }
        else
        {
            ptAiControl->nMode++;
            ptAiControl->nStep = 0;
            if (ptAiControl->nMode - 6 > 6)
            {
                ptAiControl->nMode = 2;
                ptAiControl->nParam = ptGame->dwGameFrame + 1800;
            }
            sub_0000000140CC9980(ptGame, hUnit, nBar - ptGame->dwGameFrame % nBar);
            if (hTarget && UnitGetType(hTarget) == 0 && !UnitIsDead(hTarget))
            {
                int nExpires = ptGame->dwGameFrame + 1728000;
#line 3025 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp"
                D2StatListStrc* ptStatList = sub_0000000140914660(2, nExpires, UnitGetType(hTarget), UnitGetIdEx(hTarget, __FILE__, __LINE__));
                if (ptStatList)
                {
                    StatListSetStat(ptGame->gameVersion, ptStatList, 80, (nDifficulty + 1) * 50, 0);
                    sub_00000001409164B0(ptStatList, nExpires);
                    EVENT_SetEvent(ptGame, hTarget, 12, nExpires, 0, 0, 0);
                    sub_0000000140911120(hTarget, ptStatList, 1);
                }
            }
            return;
        }
    }
    if (ptAiControl->nMode == 5)
    {
        if (ptAiControl->nParam > 5)
        {
            ptAiControl->nMode = 2;
            sub_0000000140CC9980(ptGame, hUnit, 8);
            return;
        }
        int nX = UnitGetGameX(hTarget) + anCircle[0][ptAiControl->nParam - 1][0];
        int nY = UnitGetGameY(hTarget) + anCircle[0][ptAiControl->nParam - 1][1];
        if (sub_0000000140E900A0(hUnit, nX, nY) > 3u)
        {
            if (sub_0000000140491090(UNITS_GetSeed(hUnit), 100) < 34)
                sub_0000000140CC8570(ptGame, hUnit, 4);
            else
                sub_0000000140CC9390(ptGame, hUnit, nX, nY, 2);
            return;
        }
        else if (ptGame->dwGameFrame % nBeat)
        {
            sub_0000000140CC9980(ptGame, hUnit, nBeat - ptGame->dwGameFrame % nBeat);
            return;
        }
        else if (ptAiControl->nStep < 3)
        {
            if (anCircleLook[0][ptAiControl->nParam - 1][0] || anCircleLook[0][ptAiControl->nParam - 1][1])
            {
                int nLookX = UnitGetGameX(hTarget) + anCircleLook[0][ptAiControl->nParam - 1][0];
                int nLookY = UnitGetGameY(hTarget) + anCircleLook[0][ptAiControl->nParam - 1][1];
                sub_0000000140CC97A0(ptGame, hUnit, 7, nLookX, nLookY);
                ptAiControl->nStep++;
            }
            else
            {
                ptAiControl->nStep++;
                sub_0000000140CC9980(ptGame, hUnit, nBar - ptGame->dwGameFrame % nBar);
            }
            return;
        }
        else
        {
            ptAiControl->nMode = 2;
            ptAiControl->nParam = ptGame->dwGameFrame + 1800;
            sub_0000000140CC9980(ptGame, hUnit, nBar - ptGame->dwGameFrame % nBar);
            return;
        }
    }
    if (ptAiControl->nMode == 1)
    {
        if (ptAiControl->nStep <= 0)
        {
            if (bCombat)
            {
                sub_0000000140CC9740(ptGame, hUnit, 8, nullptr);
                ptAiControl->nMode = 3;
                return;
            }
            else if (sub_0000000140491090(ptSeed, 100) < ptStats->anAiParams1[nDifficulty])
            {
                sub_0000000140CC9740(ptGame, hUnit, 8, nullptr);
                ptAiControl->nMode = 2;
                return;
            }
        }
        ptAiControl->nStep--;
        if (sub_0000000140491090(UNITS_GetSeed(hUnit), 100) < ptStats->anAiParams3[nDifficulty])
        {
            ptAiControl->nMode = 1;
            sub_0000000140CC8380(ptGame, hUnit, hTarget, 0);
            return;
        }
        else
        {
            ptAiControl->nMode = 1;
            sub_0000000140CC8570(ptGame, hUnit, 6);
            return;
        }
    }
    else if (!bCombat && (ptAiControl->nMode == 2 || sub_0000000140491090(ptSeed, 100) < ptStats->anAiParams1[nDifficulty]))
    {
        sub_0000000140CC9740(ptGame, hUnit, 7, hTarget);
        ptAiControl->nMode = 0;
        return;
    }
    else if (bCombat && (ptAiControl->nMode == 3 || sub_0000000140491090(ptSeed, 100) < ptStats->anAiParams2[nDifficulty]))
    {
        sub_0000000140CC9740(ptGame, hUnit, 4, hTarget);
        ptAiControl->nMode = 0;
        return;
    }
    else if (sub_0000000140491090(ptSeed, 100) < ptStats->anAiParams3[nDifficulty])
    {
        ptAiControl->nMode = 1;
        sub_0000000140CC8380(ptGame, hUnit, hTarget, 0);
        ptAiControl->nStep = 3;
        return;
    }
    else
    {
        ptAiControl->nMode = 1;
        sub_0000000140CC8570(ptGame, hUnit, 4);
        ptAiControl->nStep = 3;
    }
}
