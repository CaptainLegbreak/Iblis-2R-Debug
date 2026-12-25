// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F18960;
struct Object_140F18960_1;
struct UNIT;
struct Object_140F18960_1
{
    char _unk0x00[0x53];
    unsigned char n53;                      // 0x53
    char _unk0x54[0x11];
    unsigned char n65;                      // 0x65
    char _unk0x66[0x35];
    unsigned char n9B;                      // 0x9B
};
struct Object_140F18960
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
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

int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140F18310(D2GameStrc*, UNIT*, void*);   // 0x0000000140F18310
// iblis: differs the class name of a placeholder constructor is not the function's name
int ACT1Q4_UnitIterate_UpdateQuestStateFlags(D2GameStrc*, UNIT*, void*);   // 0x0000000140F18880

// 0x0000000140F18960
void sub_0000000140F18960(D2QuestDataStrc* pArg1, Object_140F18960* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 179);
    Object_140F18960_1* pLocal3 = (Object_140F18960_1*)(&pLocal1->n20);
    if (nLocal2 == 148)
    {
        if (pLocal3->n53 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, pArg2->p18, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F18310, true);
            pLocal3->n53 = 0;
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))(void*)ACT1Q4_UnitIterate_UpdateQuestStateFlags);
        }
        if (pLocal3->n65 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 3, pArg2->p18, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F18310, true);
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))(void*)ACT1Q4_UnitIterate_UpdateQuestStateFlags);
            pLocal3->n65 = 0;
        }
        return;
    }
    if (nLocal2 == 146)
        pLocal3->n9B = 1;
}
