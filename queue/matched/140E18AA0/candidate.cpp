// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E18AA0;
struct Object_140E18AA0_1;
struct UNIT;
struct Object_140E18AA0_1
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_140E18AA0
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x2];
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140E17160(void*, void*, void*);   // 0x0000000140E17160
int sub_0000000140E174A0(void*, void*, void*);   // 0x0000000140E174A0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140E18AA0
bool sub_0000000140E18AA0(Object_140E18AA0* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p08, 36);
    if (pLocal1->bNotIntro && !pLocal1->fState)
    {
        Object_140E18AA0_1* pLocal2 = (Object_140E18AA0_1*)(&pLocal1->n20);
        pLocal2->n98 = 1;
        pLocal1->fState = 2;
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E17160, true);
        SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E174A0);
    }
    return true;
}
