// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403A5B70(D2AssertSite*, const char*, ...);   // 0x00000001403A5B70
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403A5B70(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014040C4B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2Record141374A40Strc;

void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_0000000141018330(void*, int);   // 0x0000000141018330
bool sub_0000000141409610(void*, int);   // 0x0000000141409610
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
bool sub_00000001417D03C0(void*, int);   // 0x00000001417D03C0

// 0x00000001417D0030
void* sub_00000001417D0030(int nArg1)
{
    void* pLocal1 = sub_00000001416F73F0(EntitySystem::GetInstance());
#line 11 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\D2EntityHelpers.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_0000000141409610(pLocal1, nArg1), "registry->valid(ent)", "Trying to get transform from invalid entity.");
#line 12 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\D2EntityHelpers.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014040C4B0(sub_00000001417D03C0(pLocal1, nArg1), "registry->has<TransformComponent>(ent)", "Entity doesn't have a TransformComponent.");
    void* pLocal2 = sub_0000000141018330(pLocal1, nArg1);
    return sub_00000001406E8540((D2Record141374A40Strc*)pLocal2);
}
