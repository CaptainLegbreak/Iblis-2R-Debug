// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437A9C00;
struct Object_1437A9C00_1;
struct Object_1437A9C00_2;
struct Object_1437A9C00_3;
struct Object_1437A9C00_3
{
    char _unk0x00[0x200];
};
struct Object_1437A9C00_2
{
    char _unk0x00[0x40];
};
struct Object_1437A9C00_1
{
    char _unk0x00[0x40];
};
struct Object_1437A9C00
{
    Object_1437A9C00_3* p00;                // 0x00
    char _unk0x08[0x14];
    unsigned int n1C;                       // 0x1C
    unsigned char an20[1];                  // 0x20
};

void sub_00000001437A9FD0(void*, void*);   // 0x00000001437A9FD0

// 0x00000001437A9C00
void sub_00000001437A9C00(Object_1437A9C00* pArg1, Object_1437A9C00_1* pArg2, Object_1437A9C00_2* pArg3)
{
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\sha1.cpp"
    D2_ASSERT_TEXT((unsigned long long)pArg1->n1C <= 64, "m_curlen <= sizeof(m_buf)");
    Object_1437A9C00_1* pLocal1 = pArg2;
    while (pArg3 > nullptr)
    {
        if (pArg1->n1C == 0 && pArg3 >= (Object_1437A9C00_2*)64)
        {
            sub_00000001437A9FD0(pArg1, pLocal1);
            ++pArg1->p00;
            ++pLocal1;
            --pArg3;
        }
        else
        {
            unsigned int nLocal2 = 64 - pArg1->n1C;
            if ((unsigned long long)nLocal2 > (unsigned long long)pArg3)
                nLocal2 = (int)pArg3;
            memcpy(&pArg1->an20[(unsigned long long)pArg1->n1C], (const void*)pLocal1, nLocal2);
            pArg1->n1C += nLocal2;
            pLocal1 = (Object_1437A9C00_1*)((long long)pLocal1 + (unsigned long long)nLocal2);
            pArg3 = (Object_1437A9C00_2*)((long long)pArg3 - (unsigned long long)nLocal2);
            if (pArg1->n1C == 64)
            {
                sub_00000001437A9FD0(pArg1, pArg1->an20);
                ++pArg1->p00;
                pArg1->n1C = 0;
            }
        }
    }
}
