// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418CBA90;
struct Object_1418CBA90_1;
struct Object_1418CBA90_2;
struct Object_1418CBA90_2
{
    Object_1418CBA90* p00;                  // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1418CBA90_1
{
    Object_1418CBA90_2* p00;                // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1418CBA90* ap10[1];              // 0x10
};
struct Object_1418CBA90
{
    Object_1418CBA90* p00;                  // 0x00
};

extern int g_0000000145FF9B50[];   // 0x0000000145FF9B50
extern unsigned char g_000000014ADD89C0[];   // 0x000000014ADD89C0
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418CBA90
void sub_00000001418CBA90(Object_1418CBA90_1* pArg1, Object_1418CBA90* pArg2, int nArg3, unsigned char nArg4)
{
    if (nArg3 == 0)
        return;
    if (nArg3 > 0x500 && nArg4)
    {
        FreeMemory_140727C50(pArg2);
        return;
    }
#line 180 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\pool_allocator.cpp"
    D2_ASSERT_TEXT(nArg3 > 0 && nArg3 <= 0x500, "0 < size && size <= e_maxObjectSize");
    Object_1418CBA90* pLocal1 = pArg2;
    int nLocal2 = g_000000014ADD89C0[nArg3];
#line 185 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\pool_allocator.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < 15, "0 <= index && index < e_objectSizes");
    int nLocal3 = g_0000000145FF9B50[nLocal2];
    unsigned char found = 0;
    for (int nLocal4 = 0; nLocal4 < pArg1->n08; ++nLocal4)
    {
        Object_1418CBA90_2* pLocal5 = &pArg1->p00[nLocal4];
        int nLocal6 = pLocal5->n0C * pLocal5->n08;
        if (pLocal5->n08 != nLocal3)
        {
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\pool_allocator.cpp"
            D2_ASSERT_TEXT((unsigned long long)((long long)pLocal1 + (long long)nLocal3) <= (unsigned long long)pLocal5->p00 || (unsigned long long)((long long)nLocal6 + (long long)pLocal5->p00) <= (unsigned long long)pLocal1, "(int8*)object + objectSize <= (int8*)chunk->objects || (int8*)chunk->objects + chunkSize <= (int8*)object");
        }
        else if (pLocal5->p00 <= pLocal1 && (unsigned long long)((long long)pLocal1 + (long long)nLocal3) <= (long long)nLocal6 + (long long)pLocal5->p00)
            found = 1;
    }
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\pool_allocator.cpp"
    D2_ASSERT(found);
    memset(pLocal1, 253, nLocal3);
    pLocal1->p00 = pArg1->ap10[nLocal2];
    pArg1->ap10[nLocal2] = pLocal1;
}
