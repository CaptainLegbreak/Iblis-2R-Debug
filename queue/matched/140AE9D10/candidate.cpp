// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140AE9D10;
struct Object_140AE9D10
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x10];
    void* p48;                              // 0x48
    int n50;                                // 0x50
    int n54;                                // 0x54
};

int sub_0000000140AF2C00(unsigned char, void*, void*, unsigned char, int, int);   // 0x0000000140AF2C00

// 0x0000000140AE9D10
int sub_0000000140AE9D10(unsigned char nArg1, int nArg2, Object_140AE9D10* pData)
{
#line 885 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT(pData);
    if (!pData)
        return 0;
    Object_140AE9D10* pLocal1 = pData;
    void* pLocal2 = pLocal1->p48;
    void* pLocal3 = pLocal1->p30;
    int nLocal4 = pLocal1->n50;
    int nLocal5 = pLocal1->n54;
    return sub_0000000140AF2C00(nArg1, pLocal2, pLocal3, (unsigned char)nArg2, nLocal4, nLocal5);
}
