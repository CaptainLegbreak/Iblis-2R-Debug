// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

extern int g_0000000145CCF3B0[];   // 0x0000000145CCF3B0
int sub_0000000140ADBEE0(void*);   // 0x0000000140ADBEE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409EA9B0
int sub_00000001409EA9B0(UNIT* pArg1, int nArg2)
{
    if (nArg2 < 0 || nArg2 >= 4)
        return 1;
    int nLocal1 = g_0000000145CCF3B0[nArg2];
    if (UnitGetType(pArg1) == 1)
    {
        int nLocal2;
        unsigned char nLocal3;
        if ((nLocal2 = sub_00000001403A8EA0(pArg1), (nLocal3 = UnitGetGameVersion((UNIT const*)pArg1), sub_00000001403A8E10(nLocal3, (int)nLocal2))) == 38)
            nLocal1 = 5;
        else
        {
            int nLocal4;
            unsigned char nLocal5;
            if (sub_0000000140ADBEE0(pArg1) && !(nLocal4 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"), 0x5F2), (nLocal5 = UnitGetGameVersion((UNIT const*)pArg1), MonsterClassTestFlag(nLocal5, nLocal4, 9))))
            {
                switch (nLocal1)
                {
                case 1:
                    nLocal1 = 3;
                    break;
                case 2:
                    nLocal1 = 4;
                }
            }
        }
    }
    return nLocal1;
}
