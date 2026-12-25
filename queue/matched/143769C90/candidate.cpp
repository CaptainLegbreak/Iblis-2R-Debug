// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143769C90;
struct Object_143769C90_1;
struct Object_143769C90_1
{
    Object_143769C90_1* p00;                // 0x00
    Object_143769C90_1* p08;                // 0x08
    char _unk0x10[0x18];
    unsigned short n28;                     // 0x28
    char _unk0x2A[0xA];
    unsigned char n34;                      // 0x34
    char c35;                               // 0x35
};
struct Object_143769C90
{
    char _unk0x00[0x2A0];
    Object_143769C90_1* p2A0;               // 0x2A0
    Object_143769C90_1* p2A8;               // 0x2A8
    Object_143769C90_1* p2B0;               // 0x2B0
    Object_143769C90_1* p2B8;               // 0x2B8
    char _unk0x2C0[0x4];
    int n2C4;                               // 0x2C4
};

// 0x0000000143769C90
bool sub_0000000143769C90(Object_143769C90* pArg1, Object_143769C90_1* pArg2)
{
    if (!pArg1->p2B0)
    {
        pArg1->p2B0 = pArg2;
        pArg1->p2B8 = pArg2;
        pArg2->p08 = nullptr;
    }
    else
    {
        pArg1->p2B8->p08 = pArg2;
        pArg1->p2B8 = pArg2;
        pArg2->p08 = nullptr;
    }
    ++pArg1->n2C4;
    if (pArg2->n34 & 0x40)
        ++pArg1->n2C4;
    if (pArg2->n34 & 0x80)
        ++pArg1->n2C4;
    if (pArg2->n28 != 37)
    {
        if (!pArg1->p2A0)
        {
            pArg1->p2A0 = pArg2;
            pArg1->p2A8 = pArg2;
            pArg2->p00 = nullptr;
        }
        else
        {
            bool bLocal1 = pArg1->p2A0->c35 != -1;
            bool bLocal2 = pArg2->c35 != -1;
            if (bLocal1 != bLocal2)
            {
#line 419 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\format_impl.h"
                D2_ASSERT_TEXT(!"format - mixing of ordered and unordered argument specifications is not allowed", "!\"format - mixing of ordered and unordered argument specifications is not allowed\"");
                return true;
            }
            if (!bLocal2)
            {
                pArg1->p2A8->p00 = pArg2;
                pArg1->p2A8 = pArg2;
                pArg2->p00 = nullptr;
            }
            else
            {
                Object_143769C90_1* pLocal3 = pArg1->p2A0;
                Object_143769C90_1* pLocal4 = nullptr;
                while (pLocal3 && pLocal3->c35 < pArg2->c35)
                {
                    pLocal4 = pLocal3;
                    pLocal3 = pLocal3->p00;
                }
                if (pLocal4)
                    pLocal4->p00 = pArg2;
                else
                    pArg1->p2A0 = pArg2;
                pArg2->p00 = pLocal3;
                if (!pLocal3)
                    pArg1->p2A8 = pArg2;
            }
        }
    }
    return false;
}
