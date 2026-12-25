// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    EPETTYPE_BINDDEMON = 21,
};
struct UNIT;
struct sub_0000000140383FB0_Arg;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
int UnitGetControlIndex();   // 0x0000000140367E00
bool sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs the caller makes a copy of the object: it is passed by value
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int RosterPetsCountOfType(UNIT*, int, unsigned char);   // 0x0000000140510FF0

// 0x00000001408205C0
bool sub_00000001408205C0(void* pArg1)
{
    UNIT* player = UnitGetControl(UnitGetControlIndex());
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
    D2_ASSERT(RosterPetsCountOfType(player, EPETTYPE_BINDDEMON, false) == 1);
    unsigned char nLocal1;
    return sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"monai 0", sub_0000000140335370(&nLocal1)));
}
