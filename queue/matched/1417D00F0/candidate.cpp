// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140529370(D2AssertSite*, const char*, ...);   // 0x0000000140529370
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140529370(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140529370(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1417D00F0;
struct Object_1417D00F0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
};

bool sub_0000000141409610(void*, int);   // 0x0000000141409610
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
void* sub_00000001417D02E0(void*, int);   // 0x00000001417D02E0
bool sub_00000001417D0380(void*, int);   // 0x00000001417D0380

// 0x00000001417D00F0
void* sub_00000001417D00F0(int nArg1, int nArg2)
{
    void* pLocal2 = sub_00000001416F73F0(EntitySystem::GetInstance());
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\D2EntityHelpers.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_0000000141409610(pLocal2, nArg1), "registry->valid(ent)", "Trying to get bounds from invalid entity.");
#line 21 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\D2EntityHelpers.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140529370(sub_00000001417D0380(pLocal2, nArg1), "registry->has<BoundsComponent>(ent)", "Entity doesn't have a BoundsComponent.");
    Object_1417D00F0* pLocal1 = (Object_1417D00F0*)sub_00000001417D02E0(pLocal2, nArg1);
    switch (nArg2)
    {
    case 0:
        return pLocal1;
    case 1:
        return &pLocal1->n20;
    case 2:
    default:
        return &pLocal1->n40;
    }
}
