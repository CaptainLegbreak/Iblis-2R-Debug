// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Game;
struct Object_140E0E030;
struct Unit;
struct Object_140E0E030
{
    char _unk0x00[0x87];
    unsigned char n87;                      // 0x87
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int dwGameFrame;                        // 0x170
};

void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
bool sub_0000000140E13DD0(void*, void*);   // 0x0000000140E13DD0

// 0x0000000140E0E030
void sub_0000000140E0E030(D2GameStrc* pArg1, Unit* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 34);
    Object_140E0E030* pLocal2;
    if (pLocal1 && (pLocal2 = (Object_140E0E030*)(&pLocal1->n20))->n87 && !sub_0000000140E13DD0(pLocal1, pArg2))
        EVENT_SetEvent((Game*)pArg1, pArg2, 7, pArg1->dwGameFrame + 12, 0, 0, 0);
}
