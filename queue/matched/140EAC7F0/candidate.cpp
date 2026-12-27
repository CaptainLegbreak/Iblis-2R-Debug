// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140EAC7F0_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x13];
    unsigned char n13;                  // 0x13
    char _unk0x14[0x8];
    unsigned char nStatusFlags;         // 0x1C
    char _unk0x1D[0x3];
    unsigned char tState;               // 0x20
};
struct Object_140EAC7F0_1
{
    unsigned char n00;                  // 0x00
};

void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140EAB6B0(void*, void*, void*);   // 0x0000000140EAB6B0

// 0x0000000140EAC7F0
bool ACT2Q6_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140EAC7F0_1* pLocal1 = (Object_140EAC7F0_1*)(&pArg2->tState);
    if (pArg2->n13 != 5 && pArg2->n13 != 4 && pArg2->n13 != 3)
    {
        pArg2->nStatusFlags = 0;
        QUESTS_UnitIterate((D2QuestDataStrc*)pArg2, 3, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EAB6B0, 1);
    }
    pLocal1->n00 = 0;
    return true;
}
