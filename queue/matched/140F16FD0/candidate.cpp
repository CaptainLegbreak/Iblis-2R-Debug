// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F16FD0;
struct Object_140F16FD0_1;
struct UNIT;
struct Object_140F16FD0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};
struct Object_140F16FD0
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
};

int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140F16E40(void*, void*, void*);   // 0x0000000140F16E40
int sub_0000000140F16EF0(D2GameStrc*, void*, void*);   // 0x0000000140F16EF0

// 0x0000000140F16FD0
void sub_0000000140F16FD0(D2QuestDataStrc* pArg1, Object_140F16FD0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UNITS_GetUnitClassId(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 140);
    if (nLocal2 == 154)
    {
        Object_140F16FD0_1* pLocal3 = (Object_140F16FD0_1*)(&pLocal1->n20);
        if (pLocal3->n02 == 1)
        {
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F16EF0);
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F16E40, true);
            pLocal3->n02 = 0;
            return;
        }
        if (pLocal3->n03 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F16E40, true);
            pLocal3->n03 = 0;
        }
    }
}
