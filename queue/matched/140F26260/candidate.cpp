// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F26260_2;
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140F26260_2
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F26260
int sub_0000000140F26260(D2GameStrc* pArg1)
{
    if (pArg1->gameVersion != (E8)1)
    {
        return 0;
    }
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 23);
    if (pLocal1)
    {
        Object_140F26260_2* pLocal2 = (Object_140F26260_2*)(&pLocal1->tState);
        if (!pLocal2->n14)
        {
            return 0;
        }
    }
    return 1;
}
