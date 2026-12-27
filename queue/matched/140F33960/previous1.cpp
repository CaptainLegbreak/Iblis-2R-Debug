// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F33960;
struct Object_140F33960_1;
struct Object_140F33960
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F33960_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x7];
    unsigned char n27;                  // 0x27
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F33960
void sub_0000000140F33960(void* pArg1, int nArg2)
{
    Object_140F33960* pLocal1 = (Object_140F33960*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 16);
    if (pLocal1)
    {
        Object_140F33960_1* pLocal2 = (Object_140F33960_1*)(&pLocal1->n20);
        pLocal2->n27 = 1;
        pLocal2->n1C += nArg2;
    }
}
