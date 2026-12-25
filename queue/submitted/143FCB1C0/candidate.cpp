// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143FCB1C0;
struct Object_143FCB1C0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000143FBDAF0(void*);   // 0x0000000143FBDAF0
void* sub_0000000143FD1570(void*, void*);   // 0x0000000143FD1570

// 0x0000000143FCB1C0
void* sub_0000000143FCB1C0(Object_143FCB1C0* pArg1, unsigned short nArg2)
{
#line 335 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
    D2_ASSERT_TEXT((void*)(unsigned long long)(unsigned int)nArg2 < sub_0000000143FBDAF0(&pArg1->n48), "index < m_childItems.size()");
    void* pLocal1 = &pArg1->n48;
    return sub_0000000143FD1570(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
}
