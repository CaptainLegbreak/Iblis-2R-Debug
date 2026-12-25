// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140D0E8D0;
struct Object_140D0E8D0
{
    int* p00;                               // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
    void** p18;                             // 0x18
    void* p20;                              // 0x20
    void** p28;                             // 0x28
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
bool sub_0000000140C664A0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C664A0
// iblis: differs the function keeps 4 parameters
bool sub_0000000140C66C50(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50
// iblis: differs the function keeps 4 parameters
bool sub_0000000140C67340(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
// iblis: differs the function keeps 4 parameters

// 0x0000000140D0E8D0
void sub_0000000140D0E8D0(Object_140D0E8D0* pArg1)
{
    if (*pArg1->p00 == 0)
    {
        bool bLocal1 = sub_0000000140C664A0(*pArg1->p08, pArg1->p10, *pArg1->p18, pArg1->p20, (void*)1, 0);
        if (0)
            sub_0000000140BBFFF0(&bLocal1);
#line 4768 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT_TEXT(bLocal1, "success");
        return;
    }
    if (*pArg1->p00 == 1)
    {
        bool bLocal2 = sub_0000000140C66C50(*pArg1->p08, nullptr, pArg1->p10, nullptr, pArg1->p20, nullptr, (void*)1, 0);
        if (0)
            sub_0000000140BBFFF0(&bLocal2);
#line 4774 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT_TEXT(bLocal2, "success");
        bLocal2 = sub_0000000140C67340(*pArg1->p28, *pArg1->p18, pArg1->p20, (void*)1, 0);
        if (0)
            sub_0000000140BBFFF0(&bLocal2);
#line 4777 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT_TEXT(bLocal2, "success");
    }
}
