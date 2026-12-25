// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F1AE00;
struct Object_140F1AE00_1;
struct Object_140F1AE00
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F1AE00_1
{
    char _unk0x00[0x64];
    unsigned char n64;                  // 0x64
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F1AE00
void ACT1Q4_SetQuestCompleteBefore(void* pArg1)
{
    Object_140F1AE00* pLocal1 = (Object_140F1AE00*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
    if (pLocal1)
    {
        Object_140F1AE00_1* pLocal2 = (Object_140F1AE00_1*)(&pLocal1->n20);
        pLocal2->n64 = 1;
    }
}
