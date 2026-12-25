// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437ABB80;
struct Object_1437ABB80_1;
struct Object_1437ABB80_2;
struct Object_1437ABB80_3;
struct Object_1437ABB80_3
{
    char _unk0x00[0x200];
};
struct Object_1437ABB80_2
{
    char _unk0x00[0x40];
};
struct Object_1437ABB80_1
{
    char _unk0x00[0x40];
};
struct Object_1437ABB80
{
    Object_1437ABB80_3* p00;                // 0x00
    char _unk0x08[0x10];
    unsigned int n18;                       // 0x18
    unsigned char an1C[1];                  // 0x1C
};

void sub_00000001437ABF30(void*, void*);   // 0x00000001437ABF30

// 0x00000001437ABB80
void HashUpdate_140492F00(Object_1437ABB80* pArg1, Object_1437ABB80_1* pArg2, Object_1437ABB80_2* pArg3)
{
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\md5.cpp"
    D2_ASSERT_TEXT((unsigned long long)pArg1->n18 <= 64, "m_curlen <= sizeof(m_buf)");
    Object_1437ABB80_1* pLocal1 = pArg2;
    while (pArg3 > nullptr)
    {
        if (pArg1->n18 == 0 && pArg3 >= (Object_1437ABB80_2*)64)
        {
            sub_00000001437ABF30(pArg1, pLocal1);
            ++pArg1->p00;
            ++pLocal1;
            --pArg3;
        }
        else
        {
            unsigned int nLocal2 = 64 - pArg1->n18;
            if ((unsigned long long)nLocal2 > (unsigned long long)pArg3)
                nLocal2 = (int)pArg3;
            memcpy(&pArg1->an1C[(unsigned long long)pArg1->n18], (const void*)pLocal1, nLocal2);
            pArg1->n18 += nLocal2;
            pLocal1 = (Object_1437ABB80_1*)((long long)pLocal1 + (unsigned long long)nLocal2);
            pArg3 = (Object_1437ABB80_2*)((long long)pArg3 - (unsigned long long)nLocal2);
            if (pArg1->n18 == 64)
            {
                sub_00000001437ABF30(pArg1, pArg1->an1C);
                ++pArg1->p00;
                pArg1->n18 = 0;
            }
        }
    }
}
