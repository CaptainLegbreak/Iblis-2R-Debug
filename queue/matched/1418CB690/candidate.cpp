// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418CB690;
struct Object_1418CB690_1;
struct Object_1418CB690_2;
struct Object_1418CB690_2
{
    Object_1418CB690_1* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1418CB690_1
{
    Object_1418CB690_1* p00;                // 0x00
};
struct Object_1418CB690
{
    Object_1418CB690_2* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_1418CB690_1* ap10[1];            // 0x10
};

extern int g_0000000145FF9B50[];   // 0x0000000145FF9B50
extern unsigned char g_000000014ADD89C0[];   // 0x000000014ADD89C0
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418CB690
void* sub_00000001418CB690(Object_1418CB690* pArg1, int nArg2, unsigned char nArg3)
{
    if (nArg2 == 0)
        return nullptr;
    if (nArg2 > 0x500 && nArg3)
        return sub_00000001417D4D50(nArg2, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\pool_allocator.cpp", 102, (void*)"dmPoolAllocator::Allocate");
#line 105 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\pool_allocator.cpp"
    D2_ASSERT_TEXT(nArg2 > 0 && nArg2 <= 0x500, "0 < size && size <= e_maxObjectSize");
    int nLocal1 = g_000000014ADD89C0[nArg2];
#line 108 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\pool_allocator.cpp"
    D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal1 < 15, "0 <= index && index < e_objectSizes");
    if (pArg1->ap10[nLocal1])
    {
        Object_1418CB690_1* pLocal2 = pArg1->ap10[nLocal1];
        pArg1->ap10[nLocal1] = pLocal2->p00;
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\pool_allocator.cpp"
        D2_ASSERT_TEXT(!((long long)pLocal2 & 0xF), "(size_t(object) & 0xF) == 0x0");
        return pLocal2;
    }
    if (pArg1->n08 == pArg1->n0C)
    {
        Object_1418CB690_2* pLocal3 = pArg1->p00;
        pArg1->n0C += 128;
        pArg1->p00 = (Object_1418CB690_2*)sub_00000001417D4D50((int)((long long)pArg1->n0C * 16), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\pool_allocator.cpp", 124, (void*)"dmPoolAllocator::Allocate");
        memcpy(pArg1->p00, (const void*)pLocal3, (long long)pArg1->n08 * 16);
        memset(&pArg1->p00[pArg1->n08], 0, 0x800);
        FreeMemory_140727C50(pLocal3);
    }
    int nLocal4 = g_0000000145FF9B50[nLocal1];
    int nLocal5 = 0x5000 / nLocal4;
    int nLocal6 = nLocal5 * nLocal4;
    Object_1418CB690_2* pLocal7 = &pArg1->p00[pArg1->n08];
    ++pArg1->n08;
    pLocal7->n08 = nLocal4;
    pLocal7->n0C = nLocal5;
    pLocal7->p00 = (Object_1418CB690_1*)sub_00000001417D4D50(nLocal6, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\pool_allocator.cpp", 141, (void*)"dmPoolAllocator::Allocate");
#line 144 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\pool_allocator.cpp"
    D2_ASSERT_TEXT(!((long long)pLocal7->p00 & 0xF), "(size_t(chunk->objects) & 0xF) == 0x0");
    memset(pLocal7->p00, 205, nLocal6);
    Object_1418CB690_1* pLocal8 = pLocal7->p00;
    for (int nLocal9 = 0; nLocal9 < nLocal5 - 1; ++nLocal9)
    {
        Object_1418CB690_1* pLocal10 = (Object_1418CB690_1*)((long long)pLocal8 + (long long)nLocal4);
        pLocal8->p00 = pLocal10;
        pLocal8 = pLocal10;
    }
    pLocal8->p00 = nullptr;
    Object_1418CB690_1* pLocal11 = pLocal7->p00;
    pArg1->ap10[nLocal1] = pLocal11->p00;
    return pLocal7->p00;
}
