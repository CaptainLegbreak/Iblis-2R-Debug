// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1409F9BA0;
struct UNIT;
struct Object_1409F9BA0
{
    char _unk0x00[0x6C];
    short n6C;                              // 0x6C
    short n6E;                              // 0x6E
};


// 0x00000001409F9BA0
int sub_00000001409F9BA0(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_1409F9BA0* pLocal1;
    switch (nArg2)
    {
    case 0:
        switch (nArg4)
        {
        case 3:
            return 101;
        }
        return 213;
    case 1:
        pLocal1 = (Object_1409F9BA0*)((void*)DATATBLS_GetMonStatsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), (short)(unsigned short)nArg3));
        switch (nArg4)
        {
        case 15:
            return pLocal1->n6E;
        }
        return pLocal1->n6C;
    }
    return 0;
}
