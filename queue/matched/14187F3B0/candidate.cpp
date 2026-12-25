// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14187F3B0;
struct Object_14187F3B0
{
    short* p00;                             // 0x00
    short* p08;                             // 0x08
    short* p10;                             // 0x10
    short* p18;                             // 0x18
    int n20;                                // 0x20
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x000000014187F3B0
void sub_000000014187F3B0(Object_14187F3B0* pArg1, short* pArg2, int boneCount)
{
#line 11 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\skeleton.cpp"
    D2_ASSERT_TEXT(boneCount > 0 && boneCount <= 0x7FFF, "0 < boneCount && boneCount <= dm_max_int16");
    for (int nLocal1 = 0; nLocal1 < boneCount; ++nLocal1)
    {
#line 15 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\skeleton.cpp"
        D2_ASSERT_TEXT(pArg2[nLocal1] < nLocal1, "parentIndices[i] < i");
    }
    pArg1->p00 = (short*)sub_00000001417D4D50((int)((long long)(boneCount << 2) << 1), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\skeleton.cpp", 18, (void*)"dmSkeleton::Create");
    pArg1->p08 = &pArg1->p00[boneCount];
    pArg1->p10 = &pArg1->p08[boneCount];
    pArg1->p18 = &pArg1->p10[boneCount];
    pArg1->n20 = boneCount;
    memcpy(pArg1->p00, (const void*)pArg2, (long long)boneCount << 1);
    short* pLocal2 = (short*)sub_00000001417D4D50((int)((long long)(boneCount << 1) << 1), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\skeleton.cpp", 27, (void*)"dmSkeleton::Create");
    short* pLocal3 = pLocal2;
    short* pLocal4 = &pLocal3[boneCount];
    for (short nLocal5 = 0; nLocal5 < boneCount; ++nLocal5)
    {
        pLocal3[nLocal5] = -1;
        pLocal4[nLocal5] = -1;
        pArg1->p18[nLocal5] = 0;
        short nLocal6 = pArg2[nLocal5];
        if (nLocal6 == -1)
            continue;
        pLocal4[nLocal5] = pLocal3[nLocal6];
        pLocal3[nLocal6] = nLocal5;
        ++pArg1->p18[nLocal6];
    }
    short nLocal7 = 0;
    for (short nLocal8 = 0; nLocal8 < boneCount; ++nLocal8)
    {
        pArg1->p10[nLocal8] = nLocal7;
        nLocal7 += pArg1->p18[nLocal8];
    }
    for (short nLocal9 = 0; nLocal9 < boneCount; ++nLocal9)
    {
        short start = pArg1->p10[nLocal9];
        short count = 0;
        short nLocal10 = pLocal3[nLocal9];
        while (nLocal10 != -1)
        {
#line 66 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\skeleton.cpp"
            D2_ASSERT_TEXT(count < pArg1->p18[nLocal9], "count < m_childCounts[i]");
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\skeleton.cpp"
            D2_ASSERT(start + count < boneCount);
            pArg1->p08[start + count] = nLocal10;
            ++count;
            nLocal10 = pLocal4[nLocal10];
        }
    }
    FreeMemory_140727C50(pLocal2);
}
