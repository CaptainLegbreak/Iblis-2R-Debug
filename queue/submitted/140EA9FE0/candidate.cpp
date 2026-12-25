// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA9FE0;
struct Object_140EA9FE0_1;
struct Object_140EA9FE0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    int n18;                            // 0x18
};
struct Object_140EA9FE0_1
{
    char _unk0x00[0x308];
    void* p308;                         // 0x308
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EA9FE0
bool ACT2Q4_RunSeqFilter(Object_140EA9FE0* pArg1)
{
    Object_140EA9FE0_1* pLocal1 = (Object_140EA9FE0_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p08, pArg1->n18);
    if (pLocal1)
    {
        void* pLocal2 = pLocal1->p308;
        return ((bool (*)(void*))pLocal2)(pLocal1);
    }
    return false;
}
