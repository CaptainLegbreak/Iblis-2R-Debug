// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2QuestDataStrc;
struct Object_140F1A570_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x14];
    unsigned char fState;               // 0x14
    char _unk0x15[0xB];
    unsigned char tState;               // 0x20
};
struct Object_140F1A570_1
{
    char _unk0x00[0x4F];
    unsigned char n4F;                  // 0x4F
};

void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
void ACT1Q4_ResetInifussTree(D2QuestDataStrc*);   // 0x0000000140F19D40

// 0x0000000140F1A570
void ACT1Q4_Callback06_ResetInifussTree(void* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)pArg1;
    Object_140F1A570_1* pLocal2 = (Object_140F1A570_1*)(&pLocal1->tState);
    if (pLocal2->n4F == 1)
    {
        return;
    }
    if (pLocal1->fState <= 5)
    {
        QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x469);
        ACT1Q4_ResetInifussTree((D2QuestDataStrc*)pLocal1);
    }
}
