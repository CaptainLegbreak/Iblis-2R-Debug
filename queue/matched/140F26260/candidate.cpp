// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F26260;
struct Object_140F26260_1;
struct Object_140F26260_2;
struct Object_140F26260
{
    char _unk0x00[0x106];
    E8 n106;                            // 0x106
};
struct Object_140F26260_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F26260_2
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F26260
int sub_0000000140F26260(Object_140F26260* pArg1)
{
    if (pArg1->n106 != (E8)1)
    {
        return 0;
    }
    Object_140F26260_1* pLocal1 = (Object_140F26260_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 23);
    if (pLocal1)
    {
        Object_140F26260_2* pLocal2 = (Object_140F26260_2*)(&pLocal1->n20);
        if (!pLocal2->n14)
        {
            return 0;
        }
    }
    return 1;
}
