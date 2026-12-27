// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140E0B6A0_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140E0B6A0_1
{
    char _unk0x00[0xC4];
    unsigned char nC4;                  // 0xC4
    char _unk0xC5[0x1B];
    unsigned char nE0;                  // 0xE0
};

void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0B6A0
int sub_0000000140E0B6A0(void* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 33);
    if (!pLocal1)
    {
        return 0;
    }
    Object_140E0B6A0_1* pLocal2 = (Object_140E0B6A0_1*)(&pLocal1->tState);
    UNITS_GetCoords((UNIT*)pArg2, (Object_1409F7650_1*)(&pLocal2->nC4));
    pLocal2->nE0 = 1;
    return 1;
}
