// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E0B5D0;
struct Object_140E0B5D0_1;
struct Object_140E0B5D0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140E0B5D0_1
{
    char _unk0x00[0xAE];
    unsigned char nAE;                  // 0xAE
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0B5D0
void sub_0000000140E0B5D0(void* pArg1, void* pArg2)
{
    Object_140E0B5D0* pLocal1 = (Object_140E0B5D0*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 33);
    if (!pLocal1)
    {
        return;
    }
    Object_140E0B5D0_1* pLocal2 = (Object_140E0B5D0_1*)(&pLocal1->n20);
    pLocal2->nAE = 1;
}
