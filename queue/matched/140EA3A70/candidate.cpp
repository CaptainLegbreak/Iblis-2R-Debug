// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA3A70;
struct Object_140EA3A70_1;
struct Object_140EA3A70_2;
struct Object_140EA3A70
{
    int n00;                            // 0x00
};
struct Object_140EA3A70_1
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    char _unk0x44[0x5];
    unsigned char n49;                  // 0x49
};
struct Object_140EA3A70_2
{
    unsigned char n00;                  // 0x00
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EA3A70
void sub_0000000140EA3A70(void* pArg1, Object_140EA3A70* pArg2, Object_140EA3A70_2* pArg3)
{
    Object_140EA3A70_1* pLocal1 = (Object_140EA3A70_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 9);
    if (pLocal1)
    {
        pArg2->n00 = pLocal1->n40;
        pArg3->n00 = pLocal1->n49;
    }
    pArg2->n00 = 0;
    pArg3->n00 = 1;
}
