// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct sub_0000000140383FB0_Arg;
struct ROOM;
struct UNIT;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x120];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
int sub_0000000140367E00();   // 0x0000000140367E00
float sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_0000000140756110(int, int, int);   // 0x0000000140756110
// iblis: differs its result is used here
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0

// 0x00000001408202D0
bool sub_00000001408202D0(void* pArg1)
{
    UNIT* monster = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(UnitGetControl(sub_0000000140367E00())), 1, 21);
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
    D2_ASSERT(monster != nullptr);
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
    D2_ASSERT(UnitGetType(monster) == UNIT_MONSTER);
    unsigned char nLocal1;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"setbinddemonchance 101", sub_0000000140335370(&nLocal1)));
    int nLocal2 = UnitGetClassEx(monster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp", 96);
    int nLocal3 = UnitGetType(monster);
    return sub_0000000140756110(nLocal3, nLocal2, 1);
}
