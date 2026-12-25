// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F37C80;
struct Object_140F37C80_1;
struct UNIT;
struct Object_140F37C80_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x4];
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
};
struct Object_140F37C80
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0xC];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140F37A70(void*, void*, void*);   // 0x0000000140F37A70
int sub_0000000140F37BD0(void*, void*, void*);   // 0x0000000140F37BD0

// 0x0000000140F37C80
void sub_0000000140F37C80(D2QuestDataStrc* pArg1, Object_140F37C80* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UNITS_GetUnitClassId(pArg2->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 184);
    Object_140F37C80_1* pLocal3 = (Object_140F37C80_1*)(&pLocal1->n20);
    if (nLocal2 == 253 && pLocal3->n01 == 1)
    {
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F37BD0, true);
        pLocal3->n01 = 0;
        SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F37A70);
    }
    if (nLocal2 == 255 && pLocal3->n07)
    {
        pLocal3->n07 = 0;
        pLocal3->n06 = 1;
    }
}
