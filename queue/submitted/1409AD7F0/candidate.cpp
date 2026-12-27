// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_1409AD7F0_1;
struct Object_1409AD7F0_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x114];
    unsigned char n124;                     // 0x124
};

void sub_00000001409A6BA0(void*, void*);   // 0x00000001409A6BA0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001409AF010(void*);   // 0x00000001409AF010
void sub_0000000140A2BA70(unsigned char, void*);   // 0x0000000140A2BA70
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B6EC60(unsigned char, void*);   // 0x0000000140B6EC60
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B6ED10(unsigned char, void*);   // 0x0000000140B6ED10
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409AD7F0
void sub_00000001409AD7F0(unsigned char nArg1, DRLG_ROOM* pArg2)
{
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT_TEXT(!(pArg2->dwFlags & 0x100000), "(ptRoom->dwFlags & DRLG_ROOM_TILED_MASK) == 0");
    Object_1409AD7F0_1* pLocal1 = (*(Object_1409AD7F0_1 **)&pArg2->ptDrlgLevel->ptDrlg);
    if (sub_00000001409AF010((unsigned char*)&pArg2->ptVisibleRooms))
        sub_0000000140A2BA70(nArg1, pArg2);
    sub_0000000140B6ED10(nArg1, pArg2);
    sub_0000000140B6EC60(nArg1, pArg2);
    sub_00000001409A6BA0(pLocal1, pArg2);
    ++pLocal1->n124;
    ++pLocal1->n0C;
}
