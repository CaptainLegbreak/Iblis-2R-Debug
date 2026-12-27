// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

int sub_00000001404B2DA0(void*);   // 0x00000001404B2DA0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001404B2EF0(void*);   // 0x00000001404B2EF0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001404B31C0
void sub_00000001404B31C0(UNIT* pArg1, int nArg2, int nArg3, int* pArg4, int* pArg5)
{
    int nLocal1 = sub_00000001404B2EF0(pArg1);
    *pArg4 = 0;
    *pArg5 = 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal1 == 1 && sub_00000001403A8D60(nLocal2, sub_00000001404B2DA0(pArg1), 13))
        return;
    int nLocal3 = nArg2 & 0xF;
    int nLocal4 = nArg2 & 0xF0;
    switch (nLocal3)
    {
    case 1:
        *pArg4 = 321;
        break;
    case 8:
    case 9:
        *pArg4 = 329;
        break;
    case 6:
    case 7:
        *pArg4 = 335;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        *pArg4 = 341;
        break;
    case 10:
    case 11:
        *pArg4 = 347;
        break;
    case 12:
        *pArg4 = 325;
    }
    switch (nLocal4)
    {
    case 32:
        if (*pArg4 == 0)
            *pArg5 = 353;
        else
            *pArg5 = 356;
        break;
    case 48:
        if (*pArg4 == 0)
            *pArg5 = 359;
        else
        {
            if (nLocal1 == 0 && nArg3 == 0)
                break;
            if (nLocal1 == 1 && nArg3 == 0)
                break;
            *pArg5 = 362;
        }
        break;
    case 64:
        if (*pArg4 == 0)
            *pArg5 = 368;
        else
            *pArg5 = 372;
        break;
    case 80:
        if (*pArg4 == 0)
            *pArg5 = 376;
        else
        {
            if (nLocal1 == 0 && nArg3 == 0)
                break;
            if (nLocal1 == 1 && nArg3 == 0)
                break;
            *pArg5 = 376;
        }
        break;
    case 16:
        if (*pArg4 == 0)
            break;
        else
            *pArg5 = 379;
        break;
    case 96:
        *pArg5 = 382;
        break;
    case 112:
        *pArg5 = 395;
        break;
    case 128:
        *pArg5 = 0x956;
        break;
    case 176:
        *pArg5 = 391;
        break;
    case 192:
        if (*pArg4 == 0)
            *pArg5 = 0x12DA;
        else
            *pArg5 = 0x12DD;
        break;
    case 208:
        if (*pArg4 == 0)
        {
            *pArg5 = 0x12E0;
            break;
        }
        *pArg5 = 0x12E3;
    }
}
