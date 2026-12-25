// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F30020;
struct Object_140F30020_1;
struct Object_140F30020
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F30020_1
{
    unsigned char n00;                  // 0x00
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F30020
int sub_0000000140F30020(void* pArg1)
{
    Object_140F30020* pLocal1 = (Object_140F30020*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 18);
    if (pLocal1)
    {
        Object_140F30020_1* pLocal2 = (Object_140F30020_1*)(&pLocal1->n20);
        if (pLocal2->n00)
        {
            return 1;
        }
    }
    return 0;
}
