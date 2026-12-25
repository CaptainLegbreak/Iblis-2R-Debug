// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <initializer_list>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Unk_14010F420_UI;
struct Object_143F571A0;
struct Object_143F571A0_1;
struct Object_143F571A0_2;
struct Object_143F571A0_3;
struct Object_143F571A0_4;
struct Object_143F571A0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143F571A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143F571A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143F571A0_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143F571A0_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x0000000143F571A0
void sub_0000000143F571A0(Object_143F571A0_1* pArg1, Object_143F571A0_2* pArg2)
{
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\MiniMenuPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1 && pArg2, "left && right", "Both out arguments must be set");
    std::initializer_list<int>&& list60 = { 22, 24, 25, 11, 23, 3 };
    Object_143F571A0* pLocal1 = (Object_143F571A0*)std::begin(list60);
    void* pLocal2 = (void*)std::end(list60);
    for (; pLocal1 != pLocal2; pLocal1 = (Object_143F571A0*)(&pLocal1->n04))
    {
        int nLocal3 = pLocal1->n00;
        if (sub_00000001404032B0(nLocal3))
        {
            pArg1->n00 = 1;
            pArg2->n00 = 1;
            return;
        }
    }
    pArg1->n00 = 0;
    pArg2->n00 = 0;
    std::initializer_list<int>&& list68 = { 15, 21, 30, 2, 14, 19, 30 };
    Object_143F571A0_3* pLocal4 = (Object_143F571A0_3*)std::begin(list68);
    void* pLocal5 = (void*)std::end(list68);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_143F571A0_3*)(&pLocal4->n04))
    {
        int nLocal6 = pLocal4->n00;
        if (sub_00000001404032B0(nLocal6))
        {
            pArg1->n00 = 1;
            break;
        }
    }
    void* pLocal7 = UISystem::GetPropertyStore();
    if (sub_000000014040C970(pLocal7, (void*)0xFCD8050D13589CE6ULL))
    {
        pArg2->n00 = 1;
        return;
    }
    std::initializer_list<int>&& list70 = { 1, 4 };
    Object_143F571A0_4* pLocal8 = (Object_143F571A0_4*)std::begin(list70);
    void* pLocal9 = (void*)std::end(list70);
    for (; pLocal8 != pLocal9; pLocal8 = (Object_143F571A0_4*)(&pLocal8->n04))
    {
        int nLocal10 = pLocal8->n00;
        if (sub_00000001404032B0(nLocal10))
        {
            pArg2->n00 = 1;
            break;
        }
    }
}
