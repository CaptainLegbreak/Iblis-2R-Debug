// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    CELFILE_VERSION = 6,
    CELFILE_24BIT = 4,
};
struct Object_143EAC980;
struct Object_143EAC980_1;
struct Object_143EAC980_2;
struct Object_143EAC980_2
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_143EAC980_1
{
    char _unk0x00[0x40];
    Object_143EAC980* p40;                  // 0x40
    char _unk0x48[0x8];
    Object_143EAC980_2* p50;                // 0x50
};
struct Object_143EAC980
{
    int dwVersion;                          // 0x00
    int dwFlags;                            // 0x04
};

void sub_0000000143EBB9E0(void*, void*, int, int, int, unsigned int, int, int, void*, unsigned char);   // 0x0000000143EBB9E0

// 0x0000000143EAC980
void sub_0000000143EAC980(Object_143EAC980_1* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, long long pDestSurface, int nArg7, int nArg8, void* pArg9, unsigned char nArg10)
{
    Object_143EAC980* pCelFile = pArg1->p40;
    if (pCelFile)
    {
#line 743 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
        D2_ASSERT(pCelFile->dwVersion == CELFILE_VERSION);
#line 744 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
        D2_ASSERT(!(pCelFile->dwFlags & CELFILE_24BIT));
    }
#line 747 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(pDestSurface);
    Object_143EAC980_2* pCel = pArg1->p50;
#line 750 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(pCel);
    nArg2 += pCel->n0C + pCel->n10 / 2;
    nArg3 += pCel->n10 / 2;
    int nLocal1 = pCel->n08 / 2;
    int nLocal2 = 0;
    if (nArg3 - (int)pCel->n08 / 2 < 0)
        nLocal1 = nArg3 + 1;
    if (nLocal1 <= 0)
        return;
    if (nArg3 >= nArg7)
    {
        nLocal2 = nArg3 - nArg7 + 1;
        nLocal1 -= nLocal2;
        if (nLocal1 <= 0)
            return;
        nArg3 = nArg7 - 1;
    }
    nArg2 -= nLocal2;
    long long nLocal3 = pDestSurface + (unsigned long long)(unsigned int)(nArg3 * nArg8) + (long long)nArg2;
    sub_0000000143EBB9E0(pCel, (void*)nLocal3, nArg2, nArg4, nArg5, nArg8, nLocal2, nLocal1, pArg9, nArg10);
}
