// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140800CA0;
struct ROOM;
struct UNIT;
struct Object_140800CA0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140756490(int, int, int);   // 0x0000000140756490
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(void*, int, int);   // 0x0000000140AE5EE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140800CA0
void sub_0000000140800CA0(void* pArg1)
{
    void* pLocal1 = sub_0000000140AE5EE0(UnitGetRoom(UnitGetControl(sub_0000000140367E00())), 1, 310);
    Object_140800CA0 tLocal2;
    sub_0000000140391BE0((UNIT*)pLocal1, (D2ScreenPosStrc*)(&tLocal2));
    sub_0000000140756490(1, (int)tLocal2.f00, (int)tLocal2.f04);
}
