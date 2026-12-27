// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140F0FFD0_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140F0FFD0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x3B];
    unsigned char nA4;                  // 0xA4
};

void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F0FFD0
int sub_0000000140F0FFD0(void* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
    if (!pLocal1)
    {
        return 0;
    }
    Object_140F0FFD0_1* pLocal2 = (Object_140F0FFD0_1*)(&pLocal1->tState);
    if (pLocal2->n68)
    {
        return 0;
    }
    UNITS_GetCoords((UNIT*)pArg2, (Object_1409F7650_1*)(&pLocal2->nA4));
    pLocal2->n68 = 1;
    return 1;
}
