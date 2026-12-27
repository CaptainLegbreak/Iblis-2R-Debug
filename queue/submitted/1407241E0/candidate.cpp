// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;
struct Object_1407241E0;
struct Object_1407241E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x00000001407241E0
void* sub_00000001407241E0(void* pArg1, Object_1407241E0* pArg2, void* pArg3)
{
    pArg2->n00 = UnitGetGameX((UNIT*)pArg3);
    pArg2->n04 = 0;
    return pArg2;
}
