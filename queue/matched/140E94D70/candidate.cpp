// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
};
struct D2StatListStrc;
struct UNIT;

int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0

// 0x0000000140E94D70
void sub_0000000140E94D70(unsigned char nArg1, UNIT* hUnit, int nArg3, D2StatListStrc* pArg4)
{
#line 94 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER);
    int nLocal1 = STATLIST_GetStatValue(nArg1, pArg4, 79, 0);
    if (nLocal1 != 0)
    {
        nLocal1 = STATLIST_GetUnitBaseStat(hUnit, 79, 0);
        D2GAME_UpdateAttribute(hUnit, 79, nLocal1, hUnit, 0);
    }
    nLocal1 = STATLIST_GetStatValue(nArg1, pArg4, 80, 0);
    if (nLocal1 != 0)
    {
        nLocal1 = STATLIST_GetUnitBaseStat(hUnit, 80, 0);
        D2GAME_UpdateAttribute(hUnit, 80, nLocal1, hUnit, 0);
    }
    nLocal1 = STATLIST_GetStatValue(nArg1, pArg4, 85, 0);
    if (nLocal1 != 0)
    {
        nLocal1 = STATLIST_GetUnitBaseStat(hUnit, 85, 0);
        D2GAME_UpdateAttribute(hUnit, 85, nLocal1, hUnit, 0);
    }
}
