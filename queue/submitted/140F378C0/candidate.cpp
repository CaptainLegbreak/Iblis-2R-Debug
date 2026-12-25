// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F378C0;
struct Object_140F378C0_1;
struct Object_140F378C0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F378C0_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};

void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F378C0
int sub_0000000140F378C0(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000140C08760(pArg1, pArg2, 0x20796571) && !sub_0000000140C08760(pArg1, pArg2, 0x20326671))
    {
        Object_140F378C0* pLocal1 = (Object_140F378C0*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 16);
        if (pLocal1)
        {
            Object_140F378C0_1* pLocal2 = (Object_140F378C0_1*)(&pLocal1->n20);
            ++pLocal2->n0C;
        }
    }
    return 0;
}
