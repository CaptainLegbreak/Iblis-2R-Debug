// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140AE89E0;
struct Object_140AE89E0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x10];
    void* p38;                              // 0x38
};

bool sub_0000000140A26FF0(unsigned char, int, void*, void*, int);   // 0x0000000140A26FF0

// 0x0000000140AE89E0
int sub_0000000140AE89E0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE89E0* pData)
{
#line 596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT(pData);
    if (!pData)
        return 0;
    Object_140AE89E0* pLocal1 = pData;
    int nLocal2 = nArg2;
    void* pLocal3 = pLocal1->p20;
    void* pLocal4 = pLocal1->p38;
    return sub_0000000140A26FF0(nArg1, nLocal2, pLocal3, pLocal4, nArg3);
}
