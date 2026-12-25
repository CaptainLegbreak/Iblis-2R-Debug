// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F39EF0;
struct Object_140F39EF0_1;
struct UNIT;
struct Object_140F39EF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
};
struct Object_140F39EF0
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x1C];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140F39AF0(void*, void*, void*);   // 0x0000000140F39AF0

// 0x0000000140F39EF0
void sub_0000000140F39EF0(D2QuestDataStrc* pArg1, Object_140F39EF0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UNITS_GetUnitClassId(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 277);
    Object_140F39EF0_1* pLocal3 = (Object_140F39EF0_1*)(&pLocal1->n20);
    if (nLocal2 == 254)
    {
        if (pLocal3->n08 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 5, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F39AF0, true);
            pLocal3->n08 = 0;
            pLocal3->n00 = 1;
        }
        return;
    }
    if (nLocal2 == 245)
    {
        if (pLocal3->n09 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F39AF0, true);
            pLocal3->n09 = 0;
        }
        if (pLocal3->n0A == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F39AF0, true);
            pLocal3->n0A = 0;
        }
        return;
    }
    if (nLocal2 == 264 && pLocal3->n0B == 1)
    {
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F39AF0, true);
        pLocal3->n0B = 0;
    }
}
