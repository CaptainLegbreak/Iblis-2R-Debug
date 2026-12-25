// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E9FE70;
struct Object_140E9FE70_1;
struct Object_140E9FE70
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140E9FE70_1
{
    char _unk0x00[0x13];
    unsigned char n13;                  // 0x13
    unsigned char n14;                  // 0x14
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E9FE70
int sub_0000000140E9FE70(void* pArg1, void* pArg2)
{
    Object_140E9FE70* pLocal1 = (Object_140E9FE70*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 11);
    if (pLocal1)
    {
        Object_140E9FE70_1* pLocal2 = (Object_140E9FE70_1*)(&pLocal1->n20);
        if (pLocal2->n13 == 1 && !pLocal2->n14)
        {
            pLocal2->n14 = 1;
            return 1;
        }
    }
    return 0;
}
