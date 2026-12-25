// A test command: takes a player's quests up to the one named by act and quest, as in "a3q2".
struct D2ClientStrc;
struct D2QuestDataStrc;
struct UNIT;
// iblis: std:c++17
#include <cstring>
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;              // 0x104
};
extern "C" bool bcIsDigit(unsigned int nChar);   // 0x00000001408DC050

void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the records it takes are written out in this unit
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void sub_0000000140C833A0(void*, int, int);   // 0x0000000140C833A0
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DA21F0
bool QUESTS_CompleteUpTo(D2GameStrc* ptGame, UNIT* hPlayer, const char* szQuest)
{
    void* hQuestRecord = sub_0000000140BC9360(ptGame, hPlayer);
    if (strlen(szQuest) != 4)
        return false;
    if (szQuest[0] == 'a' && bcIsDigit(szQuest[1]) && szQuest[2] == 'q' && bcIsDigit(szQuest[3]))
    {
        int anFirstQuest[] = { -1, 0, 8, 16, 24, 34, 40 };
        int nAct = szQuest[1] - '0';
        int nQuest = szQuest[3] - '0';
        if (nAct == 0 || nAct + 1 > sizeof(anFirstQuest))
            return false;
        int nFirst = anFirstQuest[nAct];
        if (nQuest == 0 || nQuest + nFirst > anFirstQuest[nAct + 1])
            return false;
        int nLast = nQuest + nFirst;
        for (int i = 0; i <= nLast && i < 42; ++i)
            sub_00000001409A5220(hQuestRecord, i, 0);
        if (nLast >= 3)
        {
            sub_00000001409A52B0(hQuestRecord, 3, 0);
            sub_00000001409A5220(hQuestRecord, 3, 1);
        }
        if (nLast >= 7)
        {
            sub_0000000140C833A0(UnitGetClient(hPlayer), 1, ptGame->nDifficulty);
            sub_0000000140912830(hPlayer, 5, 1, 0);
        }
        if (nLast >= 15)
        {
            sub_0000000140C833A0(UnitGetClient(hPlayer), 2, ptGame->nDifficulty);
            sub_0000000140912830(hPlayer, 5, 1, 0);
        }
        if (nLast >= 23)
        {
            sub_0000000140C833A0(UnitGetClient(hPlayer), 3, ptGame->nDifficulty);
            sub_0000000140912830(hPlayer, 7, 0x1400, 0);
        }
        if (nLast >= 28)
        {
            sub_0000000140C833A0(UnitGetClient(hPlayer), 4, ptGame->nDifficulty);
            sub_0000000140912830(hPlayer, 5, 2, 0);
            sub_00000001409A5220(hQuestRecord, 26, 5);
        }
        if (nLast >= 40)
        {
            sub_0000000140C833A0(UnitGetClient(hPlayer), 5, ptGame->nDifficulty);
            sub_00000001409A52B0(hQuestRecord, 35, 0);
            sub_00000001409A5220(hQuestRecord, 35, 1);
            sub_00000001409A52B0(hQuestRecord, 38, 0);
            sub_00000001409A5220(hQuestRecord, 38, 1);
            sub_0000000140912830(hPlayer, 39, 10, 0);
            sub_0000000140912830(hPlayer, 41, 10, 0);
            sub_0000000140912830(hPlayer, 43, 10, 0);
            int nValue = StatsGetCurrentStat(hPlayer, 39, 0);
            D2GAME_UpdateAttribute(hPlayer, 39, nValue, hPlayer, 0);
            nValue = StatsGetCurrentStat(hPlayer, 41, 0);
            D2GAME_UpdateAttribute(hPlayer, 41, nValue, hPlayer, 0);
            nValue = StatsGetCurrentStat(hPlayer, 43, 0);
            D2GAME_UpdateAttribute(hPlayer, 43, nValue, hPlayer, 0);
        }
        if (nLast + 1 < 37)
        {
            D2QuestDataStrc* pQuest = QUESTS_GetQuestData(ptGame, nLast + 1);
#line 1844 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
            QUESTS_StateDebug(pQuest, 1, __FILE__, __LINE__);
        }
        return true;
    }
    return false;
}
