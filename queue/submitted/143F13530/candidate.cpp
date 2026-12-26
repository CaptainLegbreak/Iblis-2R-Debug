// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140384160;
struct Object_1403916E0_1;
struct Object_14040D610;
struct Object_14069E330;
struct Object_14069E520;
struct Object_1415B01F0;
struct Object_1415B1220;
struct Object_1415B4760;
struct Widget;
struct Object_143F13530;
struct Object_143F13530_1;
struct Object_143F13530_2;
struct Object_143F13530_3;
struct Object_143F13530_4;
struct Object_143F13530_5;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F13530
{
    char _unk0x00[0x830];
    void* p830;                         // 0x830
    void* p838;                         // 0x838
    void* p840;                         // 0x840
    void* p848;                         // 0x848
    void* p850;                         // 0x850
    void* p858;                         // 0x858
};
struct Object_143F13530_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_143F13530_2
{
    int n00;                            // 0x00
};
struct Object_143F13530_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F13530_4
{
    Object_143F13530_4() = default; Object_143F13530_4(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143F13530_5
{
    Object_143F13530_5(int, int, int, int);   // 0x000000014040D610
    int n00, n04, n08, n0C;             // 0x00
};

struct Object_14069E330
{
    void sub_00000001415B0FE0(Object_1403916E0_1*);   // 0x00000001415B0FE0
    void* _unk0x00[1];
};
void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_000000014069E460(void*, void**);   // 0x000000014069E460
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0
void sub_00000001415B1220(Object_1415B1220*, void*);   // 0x00000001415B1220
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415B4760(Object_1415B4760*, void*);   // 0x00000001415B4760
void* sub_00000001416D2A00(void*, void*, float, void*);   // 0x00000001416D2A00

// 0x0000000143F13530
void sub_0000000143F13530(Object_143F13530* pArg1)
{
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
    pArg1->p830 = sub_000000014074ADB0(pArg1, (void*)"EnableRuleToggle");
    pArg1->p838 = sub_000000014069D660(pArg1, (void*)"RuleType");
    pArg1->p840 = sub_000000014069D660(pArg1, (void*)"RuleName");
    pArg1->p848 = sub_00000001406A2C30(pArg1, (void*)"RuleUpArrow");
    pArg1->p850 = sub_00000001406A2C30(pArg1, (void*)"RuleDownArrow");
    pArg1->p858 = sub_00000001406A2C30(pArg1, (void*)"RuleOptions");
#line 27 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleSummaryListItem.cpp"
    D2_ASSERT_TEXT(pArg1->p830 && pArg1->p840 && pArg1->p838 && pArg1->p850 && pArg1->p848 && pArg1->p858, "m_enabledToggle && m_ruleNameText && m_ruleTypeText && m_moveRuleDownButton && m_moveRuleUpButton && m_ruleOptionsButton");
    void* pLocal1 = pArg1->p838;
    Object_143F13530_1 tLocal2;
    sub_000000014069E460(pLocal1, (void**)(&tLocal2));
    tLocal2.f08 = sub_000000014069E380((Object_14069E330*)pArg1->p838);
    void* pLocal3 = sub_000000014069E520((Object_14069E520*)pArg1->p838);
    void* pLocal4 = StrGetStringByKey(Object_140384160((void*)"ShowRule"));
    void* pLocal5 = sub_00000001416D2A00(pLocal4, pLocal3, tLocal2.f08, &tLocal2);
    tLocal2.f0C = sub_000000014069E380((Object_14069E330*)pArg1->p838);
    void* pLocal6 = sub_000000014069E520((Object_14069E520*)pArg1->p838);
    void* pLocal7 = StrGetStringByKey(Object_140384160((void*)"HideRule"));
    void* pLocal8 = sub_00000001416D2A00(pLocal7, pLocal6, tLocal2.f0C, &tLocal2);
    int nLocal9 = ((Object_143F13530_2*)sub_00000001403BE2E0(&pLocal5, &pLocal8))->n00;
    if (nLocal9 > tLocal2.n00)
    {
        int nLocal10 = nLocal9 - tLocal2.n00;
        void* pLocal11 = pArg1->p838;
        tLocal2.n18 = nLocal9;
        tLocal2.n1C = tLocal2.n04;
        sub_00000001415B4760((Object_1415B4760*)pLocal11, &tLocal2.n18);
        tLocal2.p10 = FindDescendant((Widget*)pArg1, "ruleDiv");
        if (tLocal2.p10)
        {
            sub_00000001415B0EA0((Object_14069E330*)tLocal2.p10, (void**)(&tLocal2.n20));
            Object_143F13530_3 tLocal12;
            tLocal12.n00 = tLocal2.n20 + nLocal10;
            tLocal12.n04 = tLocal2.n24;
            ((Object_14069E330*)tLocal2.p10)->sub_00000001415B0FE0((Object_1403916E0_1*)(&tLocal12));
        }
        if (pArg1->p840)
        {
            void* pLocal13 = pArg1->p840;
            Object_143F13530_4 tLocal14;
            sub_000000014069E3F0(pLocal13, &tLocal14);
            void* pLocal15 = pArg1->p840;
            Object_143F13530_5 tLocal16{ tLocal14.n00 + nLocal10, tLocal14.n04, tLocal14.n08 - nLocal10, tLocal14.n0C };
            sub_00000001415B1220((Object_1415B1220*)pLocal15, &tLocal16);
        }
    }
}
