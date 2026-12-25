// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F17DB0;
struct Object_140F17DB0_1;
struct Object_140F17DB0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F17DB0_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};

void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F17DB0
void ACT1Q3_UnitIterate_CheckForMalus(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140C08760(pArg1, pArg2, 0x206D6468))
    {
        Object_140F17DB0* pLocal1 = (Object_140F17DB0*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 3);
        if (pLocal1)
        {
            Object_140F17DB0_1* pLocal2 = (Object_140F17DB0_1*)(&pLocal1->n20);
            pLocal2->nA0 = 1;
        }
    }
}
