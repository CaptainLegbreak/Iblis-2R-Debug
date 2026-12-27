// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
// iblis: differs the types here are placeholders, and the code is the same
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_000000014059D690(int);   // 0x000000014059D690
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140AE5EE0(void*, int, int);   // 0x0000000140AE5EE0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001407EFF60
void sub_00000001407EFF60(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    int nLocal2 = sub_000000014059D690(0x20646C67);
    ROOM* pLocal3 = UnitGetRoom(pLocal1);
    UNIT* goldPile = (UNIT*)sub_0000000140AE5EE0(pLocal3, 4, nLocal2);
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
    D2_ASSERT(goldPile);
    int nLocal4 = UnitGetGameY(goldPile);
    int nLocal5 = UnitGetGameX(goldPile);
    int nLocal6 = 1;
    int nLocal7;
    int nLocal8 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6));
    UNITMODE_DoUnitAction(nLocal8, pLocal1, nLocal5, nLocal4);
}
