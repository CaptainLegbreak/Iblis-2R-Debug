// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140D9DEA0;
struct Object_140D9DEA0
{
    void* p00;                          // 0x00
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140EA33B0(void*, void*);   // 0x0000000140EA33B0

// 0x0000000140D9DEA0
void sub_0000000140D9DEA0(Object_140D9DEA0* pArg1)
{
    void* pLocal1 = QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 11);
    if (pLocal1)
    {
        sub_0000000140EA33B0(pLocal1, pArg1);
    }
}
