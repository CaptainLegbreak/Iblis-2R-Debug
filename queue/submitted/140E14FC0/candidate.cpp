// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E14FC0;
struct Object_140E14FC0_1;
struct UNIT;
struct Object_140E14FC0_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
};
struct Object_140E14FC0
{
    char _unk0x00[0x86];
    unsigned char n86;                      // 0x86
    unsigned char n87;                      // 0x87
    unsigned char n88;                      // 0x88
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x3];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
int sub_0000000140E13C10(void*, void*, void*);   // 0x0000000140E13C10
int sub_0000000140E13FD0(void*, void*, void*);   // 0x0000000140E13FD0

// 0x0000000140E14FC0
void sub_0000000140E14FC0(D2QuestDataStrc* pArg1, Object_140E14FC0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140E14FC0* pLocal2 = (Object_140E14FC0*)(&pLocal1->n20);
    int nLocal3 = pArg2->n28;
    int nLocal4 = pArg2->n30;
    if (nLocal3 == 109 && pLocal1->fState == 2)
    {
        QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 689);
        SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E13FD0);
    }
    if (nLocal4 == 121 && pLocal1->n13 == 1)
    {
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E13C10, true);
        pLocal2->n86 = 0;
    }
    if (nLocal4 >= 121 && nLocal4 <= 124)
    {
        pLocal2->n88 = 1;
        pLocal2->n87 = 0;
    }
}
