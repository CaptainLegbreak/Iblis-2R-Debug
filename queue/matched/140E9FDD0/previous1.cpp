// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E9FDD0;
struct Object_140E9FDD0_1;
struct Object_140E9FDD0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140E9FDD0_1
{
    char _unk0x00[0x44];
    unsigned short n44;                 // 0x44
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E9FDD0
int sub_0000000140E9FDD0(void* pArg1)
{
    Object_140E9FDD0* pLocal1 = (Object_140E9FDD0*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 11);
    if (pLocal1)
    {
        Object_140E9FDD0_1* pLocal2 = (Object_140E9FDD0_1*)(&pLocal1->n20);
        if (pLocal2->n44 == 2)
        {
            return 1;
        }
    }
    return 0;
}
