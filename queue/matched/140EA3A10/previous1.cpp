// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA3A10;
struct Object_140EA3A10_1;
struct Object_140EA3A10_2;
struct Object_140EA3A10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140EA3A10_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140EA3A10_2
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EA3A10
void sub_0000000140EA3A10(Object_140EA3A10* pArg1, int nArg2)
{
    Object_140EA3A10_1* pLocal1 = (Object_140EA3A10_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p08, 9);
    if (pLocal1)
    {
        Object_140EA3A10_2* pLocal2 = (Object_140EA3A10_2*)(&pLocal1->n20);
        pLocal2->n24 += nArg2;
    }
}
