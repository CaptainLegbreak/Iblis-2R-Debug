// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct UNIT;

void sub_0000000140D77CD0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D77CD0
int sub_0000000140D78350_GetPetTotal(UNIT*);   // 0x0000000140D78350

// 0x0000000140DF88A0
void sub_0000000140DF88A0(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140D78350_GetPetTotal((UNIT*)pArg2);
    if (nLocal1 > 0)
    {
        int nLocal2 = UnitGetGameY((UNIT*)pArg2);
        int nLocal3 = UnitGetGameX((UNIT*)pArg2);
        sub_0000000140D77CD0((D2GameStrc*)pArg1, (UNIT*)pArg2, nLocal3, nLocal2);
    }
}
