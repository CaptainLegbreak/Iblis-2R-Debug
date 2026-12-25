// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140AE8650;
struct Object_140AE8650
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x8];
    int n40;                                // 0x40
};

int sub_0000000140AF2C00(unsigned char, void*, void*, unsigned char, int, int);   // 0x0000000140AF2C00

// 0x0000000140AE8650
int sub_0000000140AE8650(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE8650* pData)
{
#line 483 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT(pData);
    if (!pData)
        return 0;
    Object_140AE8650* pLocal1 = pData;
    void* pLocal2 = pLocal1->p30;
    int nLocal3 = pLocal1->n40;
    return sub_0000000140AF2C00(nArg1, nullptr, pLocal2, (unsigned char)nArg3, nArg2, nLocal3);
}
