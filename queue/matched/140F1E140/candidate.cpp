// Source/D2Game/Quests/a1q6.cpp
// Sets the quest state to 1 when it is still 0. Written from the disassembly.

struct D2GameStrc;

struct D2QuestDataStrc
{
    int nQuestId;                                    // +0x00
    char _unk0x04[0x4];
    D2GameStrc* pGame;                               // +0x08
    unsigned char nActNo;                            // +0x10
    unsigned char bNotIntro;                         // +0x11
    unsigned char bActive;                           // +0x12
    unsigned char fLastState;                        // +0x13
    unsigned char fState;                            // +0x14
};

void QUESTS_StateDebug(D2QuestDataStrc* pQuestData, int nState, const char* szFile, int nLine);   // 0x0000000140DA06A0

// 0x0000000140F1E140
bool sub_0000000140F1E140(D2GameStrc* pGame, D2QuestDataStrc* pQuestData)
{
    if (!pQuestData->fState)
    {
        QUESTS_StateDebug(pQuestData, 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 557);
    }

    return true;
}
