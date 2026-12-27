// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2QuestDataStrc;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                        // 0x08
};

void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0

// 0x0000000140F19830
void sub_0000000140F19830(D2QuestDataStrc* pArg1)
{
    QUESTS_DebugOutput(pArg1->pGame, (void*)"Started quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 491);
}
