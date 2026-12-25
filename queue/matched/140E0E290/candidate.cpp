// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E0E290;
struct Object_140E0E290
{
    char _unk0x00[0xA6];
    unsigned char nA6;                  // 0xA6
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0E290
int sub_0000000140E0E290(void* pArg1)
{
    Object_140E0E290* pLocal1 = (Object_140E0E290*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 36);
    if (pLocal1 && pLocal1->nA6 == 1)
    {
        return 0;
    }
    return 1;
}
