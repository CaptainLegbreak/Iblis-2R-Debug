// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EAB890;
struct Object_140EAB890_1;
struct UNIT;
struct Object_140EAB890_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x6];
    unsigned char n11;                      // 0x11
};
struct Object_140EAB890
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0xC];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x24F];
    void* ap270[1];                         // 0x270
};

int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140EAB6B0(void*, void*, void*);   // 0x0000000140EAB6B0
int sub_0000000140EAB7A0(void*, void*, void*);   // 0x0000000140EAB7A0

// 0x0000000140EAB890
void* sub_0000000140EAB890(D2QuestDataStrc* pArg1, Object_140EAB890* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UNITS_GetUnitClassId(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 294);
    Object_140EAB890_1* pLocal3 = (Object_140EAB890_1*)(&pLocal1->n20);
    if (nLocal2 == 251 && pLocal3->n09 == 1)
    {
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EAB6B0, true);
        pLocal3->n09 = 0;
        pLocal1->ap270[2] = nullptr;
        pLocal3->n11 = 0;
    }
    if (nLocal2 == 201)
    {
        if (pLocal3->n08 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EAB6B0, true);
            pLocal3->n08 = 0;
            pLocal1->ap270[2] = nullptr;
            return SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EAB7A0);
        }
        if (pLocal3->n0A == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 6, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EAB6B0, true);
            pLocal3->n0A = 0;
            pLocal1->ap270[2] = nullptr;
            return SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EAB7A0);
        }
    }
}
