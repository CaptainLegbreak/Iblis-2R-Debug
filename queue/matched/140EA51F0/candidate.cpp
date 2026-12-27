// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140EA51F0_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x14];
    unsigned char fState;               // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;         // 0x1C
    char _unk0x1D[0x3];
    unsigned char tState;               // 0x20
};
struct Object_140EA51F0_1
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
};

void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140EA4600(void*, void*, void*);   // 0x0000000140EA4600

// 0x0000000140EA51F0
bool ACT2Q1_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140EA51F0_1* pLocal1 = (Object_140EA51F0_1*)(&pArg2->tState);
    if (pArg2->fState == 4)
    {
        pArg2->nStatusFlags = 0;
        QUESTS_UnitIterate((D2QuestDataStrc*)pArg2, 3, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA4600, 1);
    }
    pLocal1->n12 = 0;
    return true;
}
