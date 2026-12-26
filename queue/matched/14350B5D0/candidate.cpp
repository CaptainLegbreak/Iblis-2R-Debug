#include "D2Assert.h"
#include <cstring>
#include <malloc.h>

#define D2_ASSERT_FAIL(text) \
    ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))

struct Algorithm_14820BFE0
{
    unsigned int nType;                 // 0x00
    void (*pfnCompress)(unsigned char*, unsigned int*, const void*, unsigned int, void**, int);   // 0x08
};
struct Stage_143511BD0
{
    const void* pSource;                // 0x00
    unsigned char* pDest;               // 0x08
};
struct Algorithms_1435116A0
{
    Algorithms_1435116A0(void* pBuffer, unsigned int nCapacity, int bFill);   // 0x00000001435116A0
    ~Algorithms_1435116A0();            // 0x00000001435119C0
    const Algorithm_14820BFE0*& sub_0000000143515AF0();   // 0x0000000143515AF0
    unsigned int size() const;          // 0x0000000143514E20
    const Algorithm_14820BFE0*& operator[](unsigned long long);   // 0x0000000143511B70
    void* a00[3];                       // 0x00
};
struct Stages_143511770
{
    Stages_143511770(void* pBuffer, unsigned int nCapacity, int bFill);   // 0x0000000143511770
    ~Stages_143511770();                // 0x0000000143511A00
    Stage_143511BD0& operator[](unsigned long long);   // 0x0000000143511BD0
    void* a00[3];                       // 0x00
};
struct Buffers_1435118A0
{
    Buffers_1435118A0(void* pMemory, unsigned int nSize, unsigned int nCount);   // 0x00000001435118A0
    ~Buffers_1435118A0();               // 0x0000000143511B10
    unsigned char* sub_0000000143514C00();   // 0x0000000143514C00
    void sub_00000001435153A0(const void*);   // 0x00000001435153A0
    void* a00[3];                       // 0x00
};
struct Report_143514120
{
    Report_143514120(unsigned int&);    // 0x00000001435114C0
    void operator()() const;            // 0x0000000143514120
    unsigned int* p00;                  // 0x00
};

extern const Algorithm_14820BFE0 g_000000014820BFE0[7];   // 0x000000014820BFE0
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
int sub_000000014350F6A0(const void*, const void*, unsigned int);   // 0x000000014350F6A0
// iblis: differs x
void* sub_000000014350F700(unsigned int, int*);   // 0x000000014350F700
// iblis: differs x
void sub_000000014350F920(void*, int);   // 0x000000014350F920
void sub_00000001437D67D0(const char*, int, const char*, ...);   // 0x00000001437D67D0
// iblis: differs x

// 0x000000014350B5D0
int sub_000000014350B5D0(unsigned char* pDest, unsigned int* pDestSize, const void* pSource, unsigned int nSourceSize, unsigned int nTypes, const unsigned int* pTypes, void* pHint, int nLevel)
{
    int bValid = 0;
    while (true)
    {
        if (!pDest)
        {
#line 2044 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_FAIL("dest");
            break;
        }
        if (!pDestSize)
        {
#line 2045 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_FAIL("destsize");
            break;
        }
        if (*pDestSize < nSourceSize)
        {
#line 2046 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_FAIL("*destsize >= sourcesize");
            break;
        }
        if (!pSource)
        {
#line 2047 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_FAIL("source");
            break;
        }
        bValid = 1;
        break;
    }
    if (!bValid)
    {
        sub_00000001437D6850(87);
        return 0;
    }

    int bOverlap = sub_000000014350F6A0(pSource, pDest, nSourceSize) ? 1 : 0;
    int bSeveral = nTypes > 1 ? 1 : 0;
    int bCombined = 0;
    for (unsigned int nType = 0; nType < nTypes; ++nType)
    {
        unsigned int nMask = pTypes[nType];
        if (nMask & (nMask - 1))
        {
            bCombined = 1;
            break;
        }
    }
    int nMemory = 0;
    void* pMemory = nullptr;
    unsigned int nBuffers = bOverlap + bSeveral + bCombined;
    if (nBuffers > 0)
    {
        pMemory = sub_000000014350F700(nSourceSize * nBuffers, &nMemory);
    }
    Buffers_1435118A0 tBuffers(pMemory, nSourceSize, nBuffers);
    const void* pBest = pSource;
    unsigned int nBestSize = nSourceSize;
    int bBestOwned = 0;
    for (unsigned int nType = 0; nType < nTypes; ++nType)
    {
        unsigned int nMask = pTypes[nType];
        Algorithms_1435116A0 tAlgorithms(_alloca(7 * sizeof(void*)), 7, 0);
        for (unsigned int nAlgorithm = 0; nAlgorithm < sizeof(g_000000014820BFE0) / sizeof(g_000000014820BFE0[0]); ++nAlgorithm)
        {
            if (nMask & g_000000014820BFE0[nAlgorithm].nType)
            {
                tAlgorithms.sub_0000000143515AF0() = &g_000000014820BFE0[nAlgorithm];
                nMask &= ~g_000000014820BFE0[nAlgorithm].nType;
            }
        }
        if (nMask == 0)
        {
        }
        else
        {
            Report_143514120{ nMask }();
        }
        unsigned int nAlgorithms = tAlgorithms.size();
        if (nAlgorithms == 0)
        {
            continue;
        }
        unsigned char* pOutput;
        int bOutputOwned;
        if (!bOverlap && pBest != pDest)
        {
            pOutput = pDest;
            bOutputOwned = 0;
        }
        else
        {
            pOutput = tBuffers.sub_0000000143514C00();
            bOutputOwned = 1;
        }
        Stages_143511770 tStages(_alloca(tAlgorithms.size() * sizeof(Stage_143511BD0)), tAlgorithms.size(), 1);
        unsigned char* pScratch = nullptr;
        switch (tAlgorithms.size())
        {
        case 1:
            tStages[0].pSource = pSource;
            tStages[0].pDest = pOutput + 1;
            break;
        case 2:
            pScratch = tBuffers.sub_0000000143514C00();
            tStages[0].pSource = pSource;
            tStages[0].pDest = pScratch;
            tStages[1].pSource = pScratch;
            tStages[1].pDest = pOutput + 1;
            break;
        case 3:
            pScratch = tBuffers.sub_0000000143514C00();
            tStages[0].pSource = pSource;
            tStages[0].pDest = pOutput + 1;
            tStages[1].pSource = pOutput + 1;
            tStages[1].pDest = pScratch;
            tStages[2].pSource = pScratch;
            tStages[2].pDest = pOutput + 1;
            break;
        default:
#line 2148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            sub_00000001437D67D0(__FILE__, __LINE__, "more than 3 compression algorithms for one block?");
        }
        unsigned int nUsed = 0;
        unsigned int nSize = nSourceSize;
        for (unsigned int nStage = 0; nStage < nAlgorithms; ++nStage)
        {
            unsigned int nOutputSize = nSize - 1;
            tAlgorithms[nStage]->pfnCompress(tStages[nStage].pDest, &nOutputSize, tStages[nStage].pSource, nSize, &pHint, nLevel);
            if (nOutputSize >= nSize - 1)
            {
                nSize = 0xFFFFFFFF;
                break;
            }
            nUsed |= tAlgorithms[nStage]->nType;
            nSize = nOutputSize;
        }
        if (nSize < nBestSize)
        {
            if (bBestOwned)
            {
                tBuffers.sub_00000001435153A0(pBest);
            }
            *pOutput = (unsigned char)nUsed;
            pBest = pOutput;
            nBestSize = nSize + 1;
            bBestOwned = bOutputOwned;
        }
        else if (bOutputOwned)
        {
            tBuffers.sub_00000001435153A0(pOutput);
        }
        if (pScratch)
        {
            tBuffers.sub_00000001435153A0(pScratch);
        }
    }
    if (pBest != pDest)
    {
        memcpy(pDest, pBest, nBestSize);
        if (bBestOwned)
        {
            tBuffers.sub_00000001435153A0(pBest);
        }
    }
    *pDestSize = nBestSize;
    sub_000000014350F920(pMemory, nMemory);
    return 1;
}
