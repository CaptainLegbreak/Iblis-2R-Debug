// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct D2QuestDataStrc
{
    char _unk0x00[0x14];
    unsigned char fState;               // 0x14
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EAB7A0
int ACT2Q6_UnitIterate_UpdateQuestStateFlags(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 14, 0) == 1)
    {
        return 0;
    }
    D2QuestDataStrc* pLocal2 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 13);
    if (pLocal2 && pLocal2->fState >= 2)
    {
        sub_00000001409A5220(pLocal1, 14, 2);
    }
    return 0;
}
