// Starting point from Iblis-2R, Release 0x1402385C0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc { int dwUnitType; unsigned int dwClassId; };
struct ClassMap_1402385C0 { unsigned int nClass; int nValue; };
extern ClassMap_1402385C0 g_0000000141C3A270[8];
// Maps the player form or class through a table; monsters use the common type.
// 0x00000001409F8DC0
int sub_00000001409F8DC0(D2UnitStrc* hUnit,unsigned char nForm,int bFlag) {
#line 2705 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    int nResult=-1;
    switch(hUnit->dwUnitType) {
        case 0:
            switch(nForm) {
                case 1: nResult=6; break;
                case 2: nResult=7; break;
                case 3: nResult=9; break;
                case 4: switch(bFlag) { case 0: nResult=8; break; default: nResult=10; break; } break;
                default:
                    for(unsigned int i=0;i<8;++i) {
                        if(hUnit->dwClassId==g_0000000141C3A270[i].nClass) {
                            nResult=g_0000000141C3A270[i].nValue;
                            break;
                        }
                    }
            }
            break;
        case 1: nResult=5; break;
    }
    return nResult;
}


