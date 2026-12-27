// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140F1C8A0;
struct Object_140F1C8A0_1;
struct Object_140F1C8A0
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x7];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
};
struct Object_140F1C8A0_1
{
    char _unk0x00[0x11C];
    unsigned char n11C;                 // 0x11C
};

void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int ACT1Q5_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140F1B760

// 0x0000000140F1C8A0
bool ACT1Q5_Timer_StatusCycler(void* pArg1, Object_140F1C8A0* pArg2)
{
    Object_140F1C8A0_1* pLocal1 = (Object_140F1C8A0_1*)(&pArg2->n20);
    if (pArg2->n14 == 5)
    {
        pArg2->n1C = 0;
        QUESTS_UnitIterate((D2QuestDataStrc*)pArg2, 13, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_StatusCyclerEx, 1);
    }
    pLocal1->n11C = 0;
    return true;
}
