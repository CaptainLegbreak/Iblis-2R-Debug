// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140AE8820;
struct Object_140AE8820
{
    virtual int Slot0(bool, int);
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};

int sub_00000001409DA600(unsigned char, void*, unsigned char, int, int);   // 0x00000001409DA600

// 0x0000000140AE8820
int sub_0000000140AE8820(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE8820* pData)
{
#line 547 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT(pData);
    if (!pData)
        return 0;
    Object_140AE8820* pLocal1 = pData;
    void* pLocal2 = pLocal1->p18;
    int nLocal3 = pLocal1->Slot0(*(bool*)&nArg1, nArg3);
    return sub_00000001409DA600(nArg1, pLocal2, (unsigned char)nArg4, nArg2, nLocal3);
}
