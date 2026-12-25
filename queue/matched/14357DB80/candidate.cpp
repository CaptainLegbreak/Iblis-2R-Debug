// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};

void sub_000000014357DC70(void*);   // 0x000000014357DC70
bool sub_000000014357E230(void*, unsigned char, void*, unsigned int, void*, void*);   // 0x000000014357E230

// 0x000000014357DB80
void* sub_000000014357DB80(void* pArg1, unsigned char nArg2, void* pArg3, int nArg4, unsigned int* pArg5, bool* pArg6)
{
    unsigned char nLocal1 = 0;
    if (!pArg6)
        pArg6 = (bool*)(&nLocal1);
    void* pLocal2 = nullptr;
    *pArg6 = sub_000000014357E230(pArg1, nArg2, pArg3, nArg4, &pLocal2, pArg5);
    if (Byte(*pArg6) != Byte(0))
    {
        sub_000000014357DC70(pLocal2);
        if (Byte(*pArg6) != Byte(7))
            *pArg5 = 0;
        return nullptr;
    }
#line 235 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header.cpp"
    D2_ASSERT_TEXT(pLocal2 && *pArg5 > 0, "header && outHdrSize > 0");
    return pLocal2;
}
