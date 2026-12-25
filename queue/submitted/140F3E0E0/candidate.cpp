// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140F3E0E0;
struct Object_140F3E0E0_1;
struct Object_140F3E0E0
{
    char _unk0x00[0x13];
    unsigned char n13;                  // 0x13
    char _unk0x14[0x8];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
};
struct Object_140F3E0E0_1
{
    unsigned char n00;                  // 0x00
};

void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140F3D760(D2GameStrc*, UNIT*, void*);   // 0x0000000140F3D760

// 0x0000000140F3E0E0
bool ACT3Q6_Timer_StatusCycler(void* pArg1, Object_140F3E0E0* pArg2)
{
    Object_140F3E0E0_1* pLocal1 = (Object_140F3E0E0_1*)(&pArg2->n20);
    if (pArg2->n13 != 4)
    {
        pArg2->n1C = 0;
        QUESTS_UnitIterate((D2QuestDataStrc*)pArg2, 4, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3D760, 1);
    }
    pLocal1->n00 = 0;
    return true;
}
