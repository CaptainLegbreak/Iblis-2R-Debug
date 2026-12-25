// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143645160;
struct Object_143645160_1;
struct Object_143645160_1
{
    char _unk0x00[0x12];
};

bool sub_0000000143643930(void*, void*);   // 0x0000000143643930
int sub_0000000143645160(Object_143645160*, Object_143645160_1*);   // 0x0000000143645160

// 0x0000000143640750
void sub_0000000143640750(Object_143645160* pArg1, Object_143645160_1* pArg2, unsigned int nArg3, unsigned int* pArg4, unsigned int* pArg5)
{
    *pArg4 = 0;
    *pArg5 = nArg3;
    while (*pArg4 != *pArg5)
    {
        unsigned int nLocal1 = (*pArg4 + *pArg5) / 2;
        Object_143645160_1* pLocal2 = &pArg2[(unsigned long long)nLocal1];
        int nLocal3 = sub_0000000143645160(pArg1, pLocal2);
        if (nLocal3 == 0)
        {
            *pArg4 = nLocal1;
            break;
        }
        if (nLocal3 < 0)
            *pArg5 = nLocal1;
        else
            *pArg4 = nLocal1 + 1;
    }
    if (*pArg4 == *pArg5)
        return;
    Object_143645160_1* pLocal4 = &pArg2[(unsigned long long)*pArg4];
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(sub_0000000143643930(pLocal4, pArg1), "records[rangeStartIndex].m_key == key");
    *pArg5 = *pArg4 + 1;
    Object_143645160_1* pLocal5;
    while (*pArg4 > 0 && (pLocal5 = &pArg2[(unsigned long long)(*pArg4 - 1)], sub_0000000143643930(pLocal5, pArg1)))
    {
        --*pArg4;
    }
    Object_143645160_1* pLocal6;
    while (*pArg5 < nArg3 && (pLocal6 = &pArg2[(unsigned long long)*pArg5], sub_0000000143643930(pLocal6, pArg1)))
    {
        ++*pArg5;
    }
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(*pArg5 <= nArg3, "rangeEnd <= recordCount");
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(*pArg4 < *pArg5, "rangeStartIndex < rangeEnd");
}
