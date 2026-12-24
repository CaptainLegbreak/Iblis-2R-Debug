// Starting point from Iblis-Resurrected, ReleaseAssert 0x140517AB0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140DA06A0  Source/D2Game/Quests/Quests.cpp
// Based on Iblis-Codex QUESTS_StateDebug (Source/D2Game/QUESTS/QUESTS.CPP): sets the quest's state and, with quest
// debugging on (gbQuestDebug), broadcasts "changing state to %d" to the game (a D2RCore-redirected chat call, colour 4).
struct D2GameStrc;

extern "C" unsigned long long __cdecl strlen(const char* szString);
#pragma intrinsic(strlen)

struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                               // +0x08
    char _unk0x10[0x4];
    unsigned char fState;                            // +0x14
};

extern int gbQuestDebug;

int sub_00000001400BF7B0(char* szBuffer, const char* szFormat, ...);
// Call redirected by D2RLoader to D2RCore; original callee unknown.
void sub_0000000140517B19_Unknown(D2GameStrc* pGame, const char* szMessage, int nLength, int nColor);

// 0x0000000140DA06A0
void QUESTS_StateDebug(D2QuestDataStrc* pQuestData, int nState, const char* szFile, int nLine)
{
    char szMsg[128];
    pQuestData->fState = nState;
    sub_00000001400BF7B0(szMsg, "changing state to %d\n", nState);
    if (gbQuestDebug)
    {
        sub_0000000140517B19_Unknown(pQuestData->pGame, szMsg, strlen(szMsg), 4);
    }
}
