// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140C9ED20;
struct UNIT;
struct Object_140E0E620_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                        // 0x08
    char _unk0x10[0x10];
    unsigned char tState;               // 0x20
};
struct Object_140E0E620_1
{
    char _unk0x00[0x9C];
    int n9C;                            // 0x9C
};

void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140E11A40(D2QuestDataStrc*, UNIT*);   // 0x0000000140E11A40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E0E620
void sub_0000000140E0E620(void* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 33);
    if (pLocal1)
    {
        Object_140E0E620_1* pLocal2 = (Object_140E0E620_1*)(&pLocal1->tState);
        void* pLocal3 = SUNIT_GetServerUnit((Object_140C9ED20*)pLocal1->pGame, 1, pLocal2->n9C);
        if (pLocal3)
        {
            sub_0000000140E11A40((D2QuestDataStrc*)pLocal1, (UNIT*)pLocal3);
        }
    }
}
