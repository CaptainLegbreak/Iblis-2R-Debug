// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
unsigned long long UNITS_GetMeleeRange(UNIT*);   // 0x00000001409FDC90
// iblis: differs eight bytes of the result are used here
int UNITS_TestCollisionWithUnit(UNIT*, UNIT*, int);   // 0x00000001409FDFC0

// 0x00000001409FDE50
int sub_00000001409FDE50(UNIT* pArg1, UNIT* pArg2, int nArg3, int* pArg4)
{
    if (!pArg2 || !pArg1)
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (UnitGetType(pArg2) == 1)
    {
        switch (sub_00000001403A8E10(nLocal1, (int)(sub_00000001403A8EA0(pArg2))))
        {
        case 258:
        case 261:
            if (pArg4)
                *pArg4 = (int)UNITS_GetMeleeRange(pArg1) + 8;
            if ((int)((int)UNITS_GetMeleeRange(pArg1) + 8) > sub_00000001409A2640(pArg1, pArg2))
                return 1;
        }
    }
    int nLocal2 = (int)UNITS_GetMeleeRange(pArg1) + nArg3 + 1;
    int nLocal3 = sub_00000001409A2640(pArg1, pArg2);
    if (pArg4)
        *pArg4 = nLocal2;
    if (nLocal3 > 0 && nLocal2 < nLocal3)
        return 0;
    if (nLocal3 <= 0)
        return 1;
    return !UNITS_TestCollisionWithUnit(pArg1, pArg2, 0x804) ? 1 : 0;
}
