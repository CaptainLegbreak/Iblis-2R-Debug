// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
};
struct D2PlayerDataStrc;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0x1C0];
    int n1C0;                               // 0x1C0
    int n1C4;                               // 0x1C4
};

D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140C94C80(void*, void*, int, void*);   // 0x0000000140C94C80

// 0x0000000140C9F590
int sub_0000000140C9F590(void* pArg1, UNIT* hUnit, unsigned char nArg3, int nArg4)
{
#line 3081 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_PLAYER);
    if (!hUnit || UnitGetType(hUnit))
        return 0;
    D2PlayerDataStrc* pLocal1 = UNITS_GetPlayerData(hUnit);
    if (!pLocal1)
        return 0;
    pLocal1->n1C0 = 0;
    pLocal1->n1C4 = 0;
    sub_0000000140C94C80(pArg1, hUnit, 14, (void*)sub_0000000140C9F590);
    return 1;
}
