// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14365E5F0;
struct Object_14365E610;
struct Object_14365E610_2;
struct Object_14365E960;
struct Object_14365E960_1;
struct Object_14365E960
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
    int n20;                            // 0x20
};
struct Object_14365E960_1
{
    long long _unk0x00[2];
};

void sub_00000001435FCA60(void*, void*, void*, float);   // 0x00000001435FCA60
void sub_000000014365E5F0(Object_14365E5F0*);   // 0x000000014365E5F0
void sub_000000014365E610(Object_14365E610*, Object_14365E610_2*, unsigned char);   // 0x000000014365E610
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014365E960
void sub_000000014365E960(Object_14365E960* pArg1, unsigned char nArg2, void* pArg3)
{
    switch ((int)nArg2)
    {
    case 1:
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp"
        D2_ASSERT_TEXT(!pArg1->n10, "!m_exists");
        pArg1->n10 = 1;
        *(Object_14365E960_1*)(&pArg1->p18) = *(Object_14365E960_1*)pArg3;
        sub_000000014365E5F0((Object_14365E5F0*)pArg1);
        sub_000000014365E610((Object_14365E610*)pArg1, (Object_14365E610_2*)pArg3, 1);
        return;
    case 2:
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp"
        D2_ASSERT_TEXT(!pArg1->n10, "!m_exists");
        pArg1->n10 = 1;
        *(Object_14365E960_1*)(&pArg1->p18) = *(Object_14365E960_1*)pArg3;
        sub_000000014365E5F0((Object_14365E5F0*)pArg1);
        return;
    case 3:
#line 267 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp"
        D2_ASSERT_TEXT(pArg1->n10, "m_exists");
        pArg1->n10 = 0;
        pArg1->p18 = 0;
        pArg1->n20 = 0;
        sub_000000014365E5F0((Object_14365E5F0*)pArg1);
        return;
    case 4:
    {
        void* pLocal1 = pArg1->p08;
        sub_00000001435FCA60(pLocal1, (void*)"dynamic_container.key_state.mark_fully_resident", (void*)1, 1.0f);
#line 276 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp"
        D2_ASSERT_TEXT(pArg1->n10, "m_exists");
        sub_000000014365E5F0((Object_14365E5F0*)pArg1);
        sub_000000014365E610((Object_14365E610*)pArg1, (Object_14365E610_2*)(&pArg1->p18), 1);
        return;
    }
    case 5:
    {
        void* pLocal2 = pArg1->p08;
        sub_00000001435FCA60(pLocal2, (void*)"dynamic_container.key_state.mark_fully_nonresident", (void*)1, 1.0f);
#line 283 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp"
        D2_ASSERT_TEXT(pArg1->n10, "m_exists");
        sub_000000014365E5F0((Object_14365E5F0*)pArg1);
        return;
    }
    case 6:
#line 288 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp"
        D2_ASSERT_TEXT(pArg1->n10, "m_exists");
        sub_000000014365E610((Object_14365E610*)pArg1, (Object_14365E610_2*)pArg3, 1);
        return;
    case 7:
#line 293 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp"
        D2_ASSERT_TEXT(pArg1->n10, "m_exists");
        sub_000000014365E610((Object_14365E610*)pArg1, (Object_14365E610_2*)pArg3, 0);
        return;
    case 0:
    default:
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp", 299, "Unexpected key update type '%u'", nArg2);
    }
}
