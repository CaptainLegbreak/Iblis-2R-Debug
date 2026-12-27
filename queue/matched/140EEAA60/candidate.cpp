// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EEAA60
void AITHINK_Fn042_Vendor(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UNITS_GetSeed((UNIT*)pArg2);
    if (sub_0000000140491090((D2SeedStrc*)pLocal1, 100) < 20)
    {
        sub_0000000140CC97A0((D2GameStrc*)pArg1, (UNIT*)pArg2, 8, 0, 0);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 30);
}
