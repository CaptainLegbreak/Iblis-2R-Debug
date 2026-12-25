// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418CC660;
struct Object_1418CC660_1;
struct Object_1418CC660_1
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
};
struct Object_1418CC660
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    Object_1418CC660_1* p18;                // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
};

extern unsigned char g_000000014ADD8FC1;   // 0x000000014ADD8FC1
void* bcMax(void*, void*);   // 0x00000001404AA3B0
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40

// 0x00000001418CC660
void* sub_00000001418CC660(Object_1418CC660* pArg1, int nArg2)
{
    if (pArg1->n20 == pArg1->n24)
    {
        pArg1->n24 = (pArg1->n24 >> 1) + pArg1->n24;
        Object_1418CC660_1* pLocal1 = (Object_1418CC660_1*)sub_00000001417D4D50((int)((long long)pArg1->n24 * 16), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\stack_allocator.cpp", 64, (void*)"dmStackAllocator::Allocate");
        memcpy(pLocal1, (const void*)pArg1->p18, (long long)pArg1->n20 * 16);
        FreeMemory_140727C50(pArg1->p18);
        pArg1->p18 = pLocal1;
    }
    int nLocal2 = nArg2 + 15 & 0xFFFFFFF0;
    Object_1418CC660_1* pLocal3 = &pArg1->p18[pArg1->n20];
    pLocal3->n08 = nLocal2;
    if (pArg1->n08 + nLocal2 > pArg1->n14)
    {
        if (!g_000000014ADD8FC1)
        {
            sub_00000001417D4E40((void*)"The Domino stack capacity of %d bytes exceeded.\n", pArg1->n14);
            g_000000014ADD8FC1 = 1;
        }
        pLocal3->n00 = (long long)sub_00000001417D4D50(nArg2, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\stack_allocator.cpp", 83, (void*)"dmStackAllocator::Allocate");
        pLocal3->n0C = 1;
    }
    else
    {
        pLocal3->n00 = (long long)pArg1->n08 + pArg1->n00;
        pLocal3->n0C = 0;
        pArg1->n08 += nLocal2;
    }
    pArg1->n0C += nLocal2;
    pArg1->n10 = *(int*)bcMax(&pArg1->n10, &pArg1->n0C);
    ++pArg1->n20;
#line 97 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\stack_allocator.cpp"
    D2_ASSERT_TEXT(!(pLocal3->n00 & 0xF), "((uintptr_t)entry->data & 0xF) == 0x0");
    return (void*)pLocal3->n00;
}
