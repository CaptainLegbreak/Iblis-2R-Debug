// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A45AB0;
struct Object_140A45AB0
{
    char _unk0x00[0xE4];
    int nE4;                                // 0xE4
};

void* sub_000000014095E020(unsigned char, unsigned int);   // 0x000000014095E020
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140A45AB0
int sub_0000000140A45AB0(unsigned char nArg1, int nArg2)
{
    Object_140A45AB0* ptItemStats = (Object_140A45AB0*)sub_000000014095E020(nArg1, nArg2);
#line 4770 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    return ptItemStats->nE4 & 2;
}
