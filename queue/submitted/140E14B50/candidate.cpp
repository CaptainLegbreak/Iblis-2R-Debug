// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140E14B50;
struct Object_140E14B50_1;
struct Object_140E14B50
{
    char _unk0x00[0x13];
    unsigned char n13;                  // 0x13
    char _unk0x14[0x8];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
};
struct Object_140E14B50_1
{
    char _unk0x00[0x85];
    unsigned char n85;                  // 0x85
};

void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140E13C10(void*, void*, void*);   // 0x0000000140E13C10

// 0x0000000140E14B50
bool ACT5Q4_Timer_StatusCycler(void* pArg1, Object_140E14B50* pArg2)
{
    Object_140E14B50_1* pLocal1 = (Object_140E14B50_1*)(&pArg2->n20);
    if (pArg2->n13 != 4)
    {
        pArg2->n1C = 0;
        QUESTS_UnitIterate((D2QuestDataStrc*)pArg2, 4, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E13C10, 1);
    }
    pLocal1->n85 = 0;
    return true;
}
