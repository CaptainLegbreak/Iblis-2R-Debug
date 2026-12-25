// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2QuestDataStrc;
struct Object_140F2B690;
struct Object_140F2B690
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                            // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0

// 0x0000000140F2B690
void sub_0000000140F2B690(D2QuestDataStrc* pArg1, Object_140F2B690* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pLocal1->pGame, pArg2->p18);
    if (!sub_00000001409A5180(pLocal2, 27, 0) && !sub_00000001409A5180(pLocal2, 27, 13) && !sub_00000001409A5180(pLocal2, 27, 1) && pLocal1->bNotIntro && pLocal1->n13 != 13 && !pLocal1->fState)
        QUESTS_StateDebug(pLocal1, 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 104);
}
