// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001416F8480(D2AssertSite*, const char*, ...);   // 0x00000001416F8480
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001416F8480(&site, message); }() && (__debugbreak(), 0))))

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1416F7AA0;
struct Object_1416F7AA0
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
};

bool sub_00000001416F7AA0(Object_1416F7AA0*);   // 0x00000001416F7AA0

// 0x00000001416F7360
void* sub_00000001416F7360(void* pArg1)
{
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\D2EntitySystem.cpp"
    D2_ASSERT_TEXT(sub_00000001416F7AA0((Object_1416F7AA0*)pArg1), "IsThreadSafeForRegistry()");
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\D2EntitySystem.cpp"
    D2_ASSERT_TEXT_MESSAGE(((Object_1416F7AA0*)pArg1)->n130, "m_registryIsMutable", "Getting mutable registry, but that is not currently allowed! Use GetConstRegistry instead!");
    return pArg1;
}
