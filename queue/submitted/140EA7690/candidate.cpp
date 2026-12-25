// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA7690;
struct UNIT;
struct Object_140EA7690
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x4];
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
};

void sub_0000000140A0A990(unsigned char, void*);   // 0x0000000140A0A990
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
int sub_0000000140EA7880(void*, void*, void*);   // 0x0000000140EA7880
void sub_0000000140EA7EC0(void*, void*, void*);   // 0x0000000140EA7EC0

// 0x0000000140EA7690
unsigned char sub_0000000140EA7690(D2QuestDataStrc* pArg1)
{
    pArg1->nStatusFlags = 0;
    QUESTS_UnitIterate(pArg1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA7880, true);
    if (!pArg1->fState)
        QUESTS_StateDebug(pArg1, 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 489);
    D2GameStrc* pLocal1 = pArg1->pGame;
    void* pLocal2 = &pLocal1->n190;
    void* pLocal3 = *(void**)sub_0000000140BA3D00(pLocal2, (void*)1);
    if (pLocal3)
    {
        sub_0000000140A0A990(pLocal1->nDataSet, pLocal3);
        SUNIT_IterateUnitsOfType(pLocal1, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA7EC0);
        return 1;
    }
    else
    {
        Object_140EA7690* pLocal4 = (Object_140EA7690*)(&pArg1->n20);
        pLocal4->n03 = 1;
        return 0;
    }
}
