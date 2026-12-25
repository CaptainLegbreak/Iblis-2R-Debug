// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001409395B0(D2AssertSite*, const char*, ...);   // 0x00000001409395B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409395B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415B0C20;
struct Object_143F611B0;
struct Object_143F60440;
struct Object_143F60440_1;
struct Object_143F60440_2;
struct Object_143F60440_3;
struct Object_143F60440_4;
struct Object_143F60440
{
    int n00;                            // 0x00
};
struct Object_143F60440_1
{
    int n00;                            // 0x00
};
struct Object_143F60440_2
{
    Object_143F60440_1* p00;            // 0x00
    Object_143F60440_3* p08;            // 0x08
    Object_143F60440_4* p10;            // 0x10
};
struct Object_143F60440_3
{
    char _unk0x00[0x188];
    void* p188;                         // 0x188
};
struct Object_143F60440_4
{
    int n00;                            // 0x00
};

bool sub_000000014036B2B0();   // 0x000000014036B2B0
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void sub_00000001415B0C20(Object_1415B0C20*, int);   // 0x00000001415B0C20
void* sub_0000000141600200(void*);   // 0x0000000141600200
void* sub_0000000143F5FDD0(void*, void*);   // 0x0000000143F5FDD0
void sub_0000000143F611B0(Object_143F611B0*, void*, int, int);   // 0x0000000143F611B0

// 0x0000000143F60440
void sub_0000000143F60440(Object_143F60440_2* pArg1, Object_143F60440* pArg2)
{
    if (pArg2->n00 == 69)
    {
        ++pArg1->p00->n00;
        return;
    }
    if (!sub_000000014036B2B0() && (pArg2->n00 == 68 || pArg2->n00 == 67))
    {
        return;
    }
    else
    {
        void* pLocal1 = sub_0000000141600200(pArg1->p08->p188);
        sub_00000001415B0C20((Object_1415B0C20*)pLocal1, sub_00000001408DC000(pLocal1) * (pArg1->p10->n00 + pArg1->p00->n00));
        void* bindingItem = sub_0000000143F5FDD0(pLocal1, (void*)"Binding");
#line 235 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\KeyBindingPanel.cpp"
        D2_ASSERT_TEXT_MESSAGE(bindingItem, "bindingItem", "The BindingsList template must have a Binding child");
        sub_0000000143F611B0((Object_143F611B0*)bindingItem, pArg1->p08, pArg1->p10->n00, pArg2->n00);
        ++pArg1->p10->n00;
    }
}
