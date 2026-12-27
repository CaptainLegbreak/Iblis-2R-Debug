// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1408BA040;
struct UNIT;
struct Object_1408BA040
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};


// 0x00000001408BA040
void* sub_00000001408BA040(void* pArg1, Object_1408BA040* pArg2, UNIT* pArg3)
{
    pArg2->n00 = UnitGetGameX(pArg3);
    pArg2->n04 = UnitGetGameY(pArg3);
    return pArg2;
}
