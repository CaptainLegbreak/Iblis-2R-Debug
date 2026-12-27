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
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
bool sub_0000000140756110(int, int, int);   // 0x0000000140756110
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x00000001407F07E0
bool sub_00000001407F07E0(int* pArg1)
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    int nLocal2 = *pArg1;
    ROOM* pLocal3 = UnitGetRoom(pLocal1);
    UNIT* monster = (UNIT*)sub_0000000140AE5EE0(pLocal3, 1, nLocal2);
#line 154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessCombatBVT.cpp"
    D2_ASSERT(monster);
    int nLocal4 = UnitGetGameY(monster);
    int nLocal5 = UnitGetGameX(monster);
    int nLocal6 = 1;
    int nLocal7;
    int nLocal8 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6));
    UNITMODE_DoUnitAction(nLocal8, pLocal1, nLocal5, nLocal4);
    return sub_0000000140756110(1, *pArg1, 0);
}
