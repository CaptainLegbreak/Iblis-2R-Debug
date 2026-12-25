// A tester's commands about quests: list them, finish them, set their flags.
struct D2ClientStrc;
struct UNIT;
// iblis: std:c++17
extern unsigned char g_0000000149EAA348;   // 0x0000000149EAA348
extern unsigned char g_0000000149EAA349;   // 0x0000000149EAA349
extern unsigned char g_0000000149EAA34A;   // 0x0000000149EAA34A
extern unsigned char g_0000000149EAA34B;   // 0x0000000149EAA34B
// iblis: differs the records it takes are written out in this unit
extern int g_0000000149EAA34C;   // 0x0000000149EAA34C
extern int g_0000000149EAA360;   // 0x0000000149EAA360
extern int g_0000000149EAA358;   // 0x0000000149EAA358
extern int g_0000000149EAA364;   // 0x0000000149EAA364
struct D2GameStrc;
struct D2QuestDataStrc
{
    char _unk0x000[0x10];
    unsigned char nAct;                     // 0x010
    unsigned char bNotIntro;                // 0x011
    unsigned char bActive;                  // 0x012
};
struct D2QuestInitStrc
{
    void* pfnInit;                          // 0x000
    char _unk0x008[0xC];
    int nQuest;                             // 0x014
    int nQuestFlag;                         // 0x018
    char _unk0x01C[0x4];
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
extern D2QuestInitStrc sgQuestInit[];   // 0x00000001499D8730
// iblis: differs the records it takes are written out in this unit
extern int g_00000001499D8BD0;   // 0x00000001499D8BD0
extern const char* g_0000000145D586C0[];   // 0x0000000145D586C0

void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
bool QUESTS_CompleteUpTo(void*, void*, const char*);   // 0x0000000140DA21F0
// iblis: differs the records it takes are written out in this unit
void QUESTS_DebugOutput(void*, const void*, const char*, int);   // 0x0000000140D9F9E0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DA2170(void*, int);   // 0x0000000140DA2170
// iblis: differs the records it takes are written out in this unit
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int sub_0000000140547870(void*, const char*, ...);   // 0x0000000140547870
// iblis: differs the records it takes are written out in this unit
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs the records it takes are written out in this unit
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the records it takes are written out in this unit
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void sub_0000000140DA27D0(void*, void*, int);   // 0x0000000140DA27D0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DA1CA0(void*, int, int);   // 0x0000000140DA1CA0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30

// 0x0000000140D9E770
void QUESTS_DebugCommand(D2GameStrc* ptGame, UNIT* hPlayer, const char* szCommand)
{
    int bFirst = 0;
    void* hQuestRecord = sub_0000000140BC9360(ptGame, hPlayer);
    if (!g_0000000149EAA358)
    {
        bFirst = 1;
        g_0000000149EAA358 = 1;
    }
    unsigned char nNumber = 0;
    if (szCommand[1])
        nNumber = sub_0000000143A6B4B0(&szCommand[1]);
    if (szCommand[0] == 'a' && !QUESTS_CompleteUpTo(ptGame, hPlayer, szCommand))
    {
#line 1954 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        QUESTS_DebugOutput(ptGame, "enabling all quests", __FILE__, __LINE__);
        for (int i = 0; i < g_00000001499D8BD0; ++i)
            sub_0000000140DA2170(ptGame, sgQuestInit[i].nQuest);
    }
    char szMessage[256] = {};
    if (szCommand[0] == 'a' || szCommand[0] == 's')
    {
        if (nNumber >= 4)
            nNumber = 0;
        for (int i = 0; i < g_00000001499D8BD0; ++i)
        {
            D2QuestDataStrc* pQuest = QUESTS_GetQuestData(ptGame, sgQuestInit[i].nQuest);
            if (pQuest->nAct == nNumber)
            {
                sub_0000000140547870(szMessage, "%s %s, %d:active\n", g_0000000145D586C0[i], pQuest->bNotIntro ? "in game" : "not in game", pQuest->bActive);
#line 1975 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
                QUESTS_DebugOutput(ptGame, szMessage, __FILE__, __LINE__);
            }
        }
    }
    if (szCommand[0] == 'h')
    {
        for (int i = 0; i < g_00000001499D8BD0; ++i)
        {
            D2QuestDataStrc* pQuest = QUESTS_GetQuestData(ptGame, sgQuestInit[i].nQuest);
            if (nNumber >= 4)
                nNumber = 0;
            if (pQuest->nAct == nNumber)
            {
                sub_0000000140547870(szMessage, "%s %s %s %s\n", g_0000000145D586C0[i], sub_00000001409A5180(hQuestRecord, i + nNumber, 0) ? "comp" : "not comp", sub_00000001409A5180(hQuestRecord, i + nNumber, 15) ? "prev " : "not prev", sub_00000001409A5180(hQuestRecord, i + nNumber, 15) ? "curr " : "not curr");
#line 1995 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
                QUESTS_DebugOutput(ptGame, szMessage, __FILE__, __LINE__);
            }
        }
    }
    if (szCommand[0] == 'g')
        g_0000000149EAA348 = g_0000000149EAA348 == 0 ? 1 : 0;
    if (szCommand[0] == 'L')
    {
        D2CoordStrc tCoords;
        UNITS_GetCoords(hPlayer, &tCoords);
        sub_0000000140547870(szMessage, "x: %d y: %d", tCoords.nX, tCoords.nY);
#line 2008 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        QUESTS_DebugOutput(ptGame, szMessage, __FILE__, __LINE__);
    }
    if (szCommand[0] == 'e')
    {
        switch (szCommand[1])
        {
        case '0':
            QUESTS_CompleteUpTo(ptGame, hPlayer, "a1q6");
            break;
        case '1':
            QUESTS_CompleteUpTo(ptGame, hPlayer, "a2q6");
            break;
        case '2':
            QUESTS_CompleteUpTo(ptGame, hPlayer, "a3q6");
            break;
        case '3':
            QUESTS_CompleteUpTo(ptGame, hPlayer, "a4q3");
            break;
        case '4':
            QUESTS_CompleteUpTo(ptGame, hPlayer, "a5q6");
            break;
        default:
            sub_00000001409A5220(hQuestRecord, szCommand[1], 0);
            break;
        }
    }
    if (szCommand[0] == 'c' && nNumber <= 40)
    {
        sub_00000001409A52B0(hQuestRecord, nNumber, 0);
        sub_00000001409A52B0(hQuestRecord, nNumber, 15);
        sub_00000001409A52B0(hQuestRecord, nNumber, 1);
        sub_00000001409A52B0(hQuestRecord, nNumber, 13);
    }
    if (szCommand[0] == 'x' && nNumber <= 40)
        sub_0000000140DA27D0(ptGame, hPlayer, nNumber);
    if (szCommand[0] == 'b' && nNumber <= 40)
        sub_00000001409A5220(hQuestRecord, nNumber, 1);
    if (szCommand[0] == 'z')
    {
        g_0000000149EAA349 = 1;
        int nMessage = 5;
        nMessage += g_0000000149EAA364;
        ++g_0000000149EAA364;
        if (g_0000000149EAA364 > 7)
            g_0000000149EAA364 = 0;
#line 2072 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        sub_0000000140DA1CA0(UnitGetClient(hPlayer), UnitGetIdEx(hPlayer, __FILE__, __LINE__), nMessage);
    }
    if (szCommand[0] == 'm')
        g_0000000149EAA34A = 1;
    if (bFirst == 1)
        g_0000000149EAA358 = 0;
}
