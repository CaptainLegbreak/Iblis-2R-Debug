// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EAA300;
struct Object_140EAA300
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                            // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x2];
    unsigned char fState;                   // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
bool sub_0000000140EA2FD0(void*);   // 0x0000000140EA2FD0
bool sub_0000000140EA3230(void*);   // 0x0000000140EA3230

// 0x0000000140EAA300
bool sub_0000000140EAA300(D2GameStrc* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 11);
    if (!pLocal1)
        return true;
    Object_140EAA300* pLocal2 = (Object_140EAA300*)(&pLocal1->n20);
    if (!pLocal2->n11)
        return true;
    if (pLocal2->n11 && !sub_0000000140EA3230(pLocal1->pGame) && !sub_0000000140EA2FD0(pLocal1->pGame) && pLocal1->bNotIntro == 1 && pLocal1->fState < 2)
        return false;
    return true;
}
