// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    CELFILE_VERSION = 6,
    CELFILE_24BIT = 4,
};
typedef void (*Fn_143EAC680)(void*, void*, int, int, int, int, int, int, void*, void*, void*);
struct Object_143EAC680;
struct Object_143EAC680_1;
struct Object_143EAC680_2;
struct Object_143EAC680_2
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_143EAC680_1
{
    char _unk0x00[0x40];
    Object_143EAC680* p40;                  // 0x40
    char _unk0x48[0x8];
    Object_143EAC680_2* p50;                // 0x50
};
struct Object_143EAC680
{
    int dwVersion;                          // 0x00
    int dwFlags;                            // 0x04
    int n08;                                // 0x08
};

extern Fn_143EAC680 g_00000001489AA5D0[];   // 0x00000001489AA5D0

// 0x0000000143EAC680
void sub_0000000143EAC680(Object_143EAC680_1* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, long long pDestSurface, int nArg7, int nArg8, void* pArg9, void* pArg10, int nArg11, int nArg12, void* pArg13)
{
    Object_143EAC680* pCelFile = pArg1->p40;
    if (pCelFile)
    {
#line 672 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
        D2_ASSERT(pCelFile->dwVersion == CELFILE_VERSION);
#line 673 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
        D2_ASSERT(!(pCelFile->dwFlags & CELFILE_24BIT));
    }
#line 676 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(pDestSurface);
    Object_143EAC680_2* pCel = pArg1->p50;
#line 679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(pCel);
    nArg2 += pCel->n0C;
    nArg3 += pCel->n10;
    int nLocal1 = nArg3 - nArg11 - nArg12;
    int nLocal2 = nArg3 - nArg11;
    if (nLocal2 < 0)
        return;
    if (nLocal1 >= nArg7)
        return;
    if (nLocal1 < 0)
        nLocal1 = 0;
    if (nLocal2 >= nArg7)
        nLocal2 = nArg7 - 1;
    nArg11 = nArg3 - nLocal2;
    nArg12 = nLocal2 - nLocal1;
    if ((unsigned int)nArg12 <= 0)
        return;
    long long nLocal3 = pDestSurface + (unsigned long long)(unsigned int)(nLocal2 * nArg8) + (long long)nArg2;
#line 708 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT_TEXT(g_00000001489AA5D0[pCelFile->n08], "sgpfnDecodeFunc[pCelFile->format]");
    g_00000001489AA5D0[pCelFile->n08](pCel, (void*)nLocal3, nArg2, nArg4, nArg5, nArg8, nArg11, nArg12, pArg9, pArg10, pArg13);
}
