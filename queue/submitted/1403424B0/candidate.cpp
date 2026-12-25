// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403424B0;
struct Object_1403424B0_1;
struct Object_1403424B0_1
{
    void* _unk0x00[2];
};
struct Object_1403424B0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0xE];
    Object_1403424B0_1 a10[1];
};


// 0x00000001403424B0
void* sub_00000001403424B0(Object_1403424B0* pArg1, unsigned int nArg2)
{
#line 626 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT_TEXT(pArg1->n00 >= 20, "m_type >= XDM_LARGE_MESSAGE_START");
    return &pArg1->a10[nArg2];
}
