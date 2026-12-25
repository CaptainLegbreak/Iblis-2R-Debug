// ProcessOnlineBVT.cpp: asserts that the local player unit exists and is an Amazon (class 0).
#include "D2Assert.h"

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int nPlayerId);   // 0x000000014039CEC0
int UnitGetClassEx(UNIT* pUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
#define UnitGetClass(u) UnitGetClassEx((u), __FILE__, __LINE__)
enum { PLAYERCLASS_DEFAULT = 0 };

// 0x000000014082F160
void sub_000000014082F160(void* pTest)
{
    UNIT* player = UnitGetControl(sub_0000000140367E00());
#line 222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT(player);
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT(UnitGetClass(player) == PLAYERCLASS_DEFAULT);
}
