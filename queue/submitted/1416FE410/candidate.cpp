// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001404882F0(D2AssertSite*, const char*, ...);   // 0x00000001404882F0
// iblis: differs the object is seen here through a placeholder type of this unit
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404882F0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1416FE410;
struct Object_1416FE410
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000145FD9088[];   // 0x0000000145FD9088
void sub_0000000141067BD0(void*);   // 0x0000000141067BD0
bool sub_00000001416FCAE0(void*);   // 0x00000001416FCAE0

// 0x00000001416FE410
void sub_00000001416FE410(Object_1416FE410* pArg1)
{
    pArg1->p00 = g_0000000145FD9088;
#line 834 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_00000001416FCAE0(&pArg1->n10), "m_entities.empty()", "Child class of EntityContainerInstance didn't Release in its destructor!");
    sub_0000000141067BD0(&pArg1->n10);
}
