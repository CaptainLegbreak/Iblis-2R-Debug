// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EAD370;
struct Object_140EAD370_1;
struct Object_140EAD370
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                  // 0x14
};
struct Object_140EAD370_1
{
    char _unk0x00[0x308];
    void* p308;                         // 0x308
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0

// 0x0000000140EAD370
bool ACT2Q6_SeqCallback(Object_140EAD370* pArg1)
{
    if (!pArg1->n14 && pArg1->n11 == 1)
    {
        QUESTS_StateDebug((D2QuestDataStrc*)pArg1, 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 934);
    }
    Object_140EAD370_1* pLocal1 = (Object_140EAD370_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p08, 10);
    if (pLocal1)
    {
        void* pLocal2 = pLocal1->p308;
        return ((bool (*)(void*))pLocal2)(pLocal1);
    }
    return true;
}
