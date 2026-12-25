// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_140F3AD10)(void*);
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F3AD10;
struct Object_140F3AD10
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
    Fn_140F3AD10 p308;                      // 0x308
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F3AD10
bool sub_0000000140F3AD10(Object_140F3AD10* pArg1)
{
    if (pArg1->n14 == 5 || !pArg1->n11)
    {
        D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p08, pArg1->n18);
        bool bLocal2 = false;
        if (pLocal1)
            bLocal2 = pLocal1->p308(pLocal1);
        pLocal1 = QUESTS_GetQuestData(pArg1->p08, 17);
        if (pLocal1)
            return pLocal1->p308(pLocal1) || bLocal2;
        return bLocal2;
    }
    else
        return true;
}
