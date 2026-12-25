// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x3];
    unsigned char n13;                      // 0x13
    char _unk0x14[0x2DC];
    int n2F0;                               // 0x2F0
};
struct D2GameStrc
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
};

UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
int sub_0000000140DA1ED0(int);   // 0x0000000140DA1ED0

// 0x0000000140DA0340
void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int(*pfnIterate)(D2GameStrc*,UNIT*,void*), bool bArg5)
{
    if (nArg2 == 13 && sub_0000000140DA1ED0(pArg1->n2F0) == pArg1->pGame->n168)
        pArg1->pGame->n168 = -1;
    pArg1->n13 = (unsigned char)nArg2;
    if (bArg5 == true)
    {
        if (pfnIterate != 0)
            SUNIT_IterateUnitsOfType(pArg1->pGame, 0, pArg3, (int(*)(D2GameStrc*,UNIT*,void*))pfnIterate);
#line 1488 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        D2_ASSERT(pfnIterate != nullptr);
    }
}
