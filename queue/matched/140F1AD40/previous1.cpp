// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_140F1AD40)(void*);
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F19830;
struct Object_140F19830
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
};
struct D2QuestDataStrc
{
    char _unk0x00[0x308];
    Fn_140F1AD40 p308;                      // 0x308
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140F19830(Object_140F19830*);   // 0x0000000140F19830

// 0x0000000140F1AD40
unsigned char sub_0000000140F1AD40(Object_140F19830* pArg1)
{
    if (!pArg1->n14 && pArg1->n11 == 1)
    {
        sub_0000000140F19830(pArg1);
        QUESTS_StateDebug((D2QuestDataStrc*)pArg1, 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x6BC);
        return 1;
    }
    if (pArg1->n14 == 6 || !pArg1->n11)
    {
        D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p08, pArg1->n18);
        if (pLocal1)
            return pLocal1->p308(pLocal1);
        return 0;
    }
    else
        return 1;
}
