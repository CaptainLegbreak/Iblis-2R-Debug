// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419D0650;
struct Object_1419D0650_1;
struct Object_1419D0650
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x4CF];
    unsigned char n568;                 // 0x568
};
struct Object_1419D0650_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001419D32C0(void*, void*);   // 0x00000001419D32C0
void* sub_00000001419D5070(void*);   // 0x00000001419D5070

// 0x00000001419D0650
bool sub_00000001419D0650(Object_1419D0650* pArg1, unsigned int nArg2)
{
#line 272 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveSystem.cpp"
    D2_ASSERT_TEXT(!pArg1->n568, "!m_hasShutdown");
#line 273 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveSystem.cpp"
    D2_ASSERT_TEXT((void*)(unsigned long long)nArg2 < sub_00000001419D5070(&pArg1->n98), "userIndex < m_users.size()");
    void* pLocal1 = &pArg1->n98;
    return *(bool*)&((Object_1419D0650_1*)sub_00000001419D32C0(pLocal1, (void*)(unsigned long long)nArg2))->n00;
}
