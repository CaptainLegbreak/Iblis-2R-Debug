// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140D85B10(D2AssertSite*, const char*, ...);   // 0x0000000140D85B10
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140D85B10(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415B1300;
struct Object_1415B1300_1;
struct Object_1415B1300
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_1415B1300_1
{
    void* _unk0x00[2];
};

void sub_0000000141597760(void*);   // 0x0000000141597760
void* sub_00000001415B2C90(void*, void*);   // 0x00000001415B2C90
void sub_00000001415B57A0(void*, void*);   // 0x00000001415B57A0

// 0x00000001415B1300
void sub_00000001415B1300(Object_1415B1300* pArg1, void* childWidget)
{
#line 51 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Widget.cpp"
    D2_ASSERT_TEXT_MESSAGE(childWidget, "childWidget", "Cannot add null child");
    if (childWidget)
    {
        void* pLocal1 = &pArg1->n58;
        Object_1415B1300_1 tLocal2;
        sub_00000001415B57A0(pLocal1, sub_00000001415B2C90(&tLocal2, childWidget));
        sub_0000000141597760(&tLocal2);
    }
}
