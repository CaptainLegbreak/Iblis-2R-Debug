// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F0FD60;
struct Object_140F0FD60_1;
struct Object_140F0FD60
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F0FD60_1
{
    char _unk0x00[0x9A];
    unsigned char n9A;                  // 0x9A
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F0FD60
void sub_0000000140F0FD60(void* pArg1, void* pArg2)
{
    Object_140F0FD60* pLocal1 = (Object_140F0FD60*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
    if (!pLocal1)
    {
        return;
    }
    Object_140F0FD60_1* pLocal2 = (Object_140F0FD60_1*)(&pLocal1->n20);
    pLocal2->n9A = 1;
}
