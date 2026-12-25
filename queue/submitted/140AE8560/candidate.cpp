// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140AE8560;
struct Object_140AE8560
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_00000001409D5AE0(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
int sub_00000001409DA600(unsigned char, void*, unsigned char, int, int);   // 0x00000001409DA600

// 0x0000000140AE8560
int sub_0000000140AE8560(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE8560* pData)
{
#line 454 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT(pData);
    if (!pData)
        return 0;
    Object_140AE8560* pLocal1 = pData;
    void* pLocal2 = pLocal1->p18;
    int nLocal3 = 0;
    if (pLocal2)
    {
        void* pLocal4 = sub_00000001409D4A80(pLocal2, nArg2, 0);
        if (pLocal4)
            nLocal3 = sub_00000001409D5AE0(pLocal2, pLocal4, 1, 0);
    }
    return sub_00000001409DA600(nArg1, pLocal2, (unsigned char)nArg3, nArg2, nLocal3);
}
