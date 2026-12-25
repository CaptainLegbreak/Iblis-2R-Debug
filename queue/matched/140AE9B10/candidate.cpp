// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140AE9B10;
struct Object_140AE9B10
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x28];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

int sub_00000001409DA600(unsigned char, void*, unsigned char, int, int);   // 0x00000001409DA600

// 0x0000000140AE9B10
int sub_0000000140AE9B10(unsigned char nArg1, int nArg2, Object_140AE9B10* pData)
{
#line 726 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT(pData);
    if (!pData)
        return 0;
    Object_140AE9B10* pLocal1 = pData;
    void* pLocal2 = pLocal1->p18;
    int nLocal3 = pLocal1->n48;
    int nLocal4 = pLocal1->n4C;
    return sub_00000001409DA600(nArg1, pLocal2, (unsigned char)nArg2, nLocal3, nLocal4);
}
