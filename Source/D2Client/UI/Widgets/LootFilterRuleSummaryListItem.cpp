// Source/D2Client/UI/Widgets/LootFilterRuleSummaryListItem.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct Handler_1406013D0;
struct Handler_1406014D0;
struct Object_140384160_in13530;
struct Object_140384160_in14270;
struct Object_1403916E0_1;
struct Object_14040D610;
struct Object_140646410;
struct Object_14069E330;
struct Object_14069E520;
struct Object_14074C0B0;
struct Object_1415B01F0;
struct Object_1415B1220;
struct Object_1415B4760;
struct Object_1415D8460_1;
struct Object_1415FD020;
struct Object_1416144C0;
struct Object_143F13530;
struct Object_143F13530_1;
struct Object_143F13530_2;
struct Object_143F13530_3;
struct Object_143F13530_4;
struct Object_143F13530_5;
struct Object_143F13EB0;
struct Object_143F14270;
struct Object_143F14270_1;
struct Object_143F14270_2;
struct Object_143F14270_3;
struct Object_143F14270_4;
struct Object_143F14D60;
struct Object_143F14E10;
struct Object_143F14E10_1;
struct Object_143F14FB0;
struct Object_143F15020;
struct Reported;
struct StringView_1406013D0;
struct StringView_1406014D0;
struct VerifySite;
struct Widget;
struct sub_0000000140384160_Arg;
struct sub_00000001403C03E0_Pair;


struct Object_140384160_in13530
{
    Object_140384160_in13530(void*);   // 0x0000000140384160
    Object_140384160_in13530(const Object_140384160_in13530&);
    void* _unk0x00[2];
};
struct Object_140384160_in14270
{
    Object_140384160_in14270(void*);   // 0x0000000140384160
    Object_140384160_in14270(const Object_140384160_in14270&);
    int _unk0x00[3];
};
struct Object_14069E330
{
    void sub_00000001415B0FE0(Object_1403916E0_1*);   // 0x00000001415B0FE0
    void* _unk0x00[1];
};
struct Object_1416144C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x828];
    void* p830;                             // 0x830
    void* p838;                             // 0x838
    void* p840;                             // 0x840
    void* p848;                             // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    unsigned char n860;                     // 0x860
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
struct Object_143F13EB0
{
    char _unk0x00[0x830];
    Object_14074C0B0* p830;                 // 0x830
};
struct Object_143F14270
{
    char _unk0x00[0x830];
    void* p830;                         // 0x830
    void* p838;                         // 0x838
    void* p840;                         // 0x840
};
struct Object_143F14270_1
{
    void* _unk0x00[5];
};
struct Object_143F14270_2
{
    void* _unk0x00[2];
};
struct Object_143F14270_3
{
    long long _unk0x00[5];
};
struct Object_143F14270_4
{
    void* _unk0x00[2];
};
struct Object_143F14D60
{
    char _unk0x00[0x860];
    unsigned char n860;                     // 0x860
};
struct Object_143F14E10
{
    Object_143F14E10_1* p00;            // 0x00
};
struct Object_143F14E10_1
{
    char _unk0x00[0x838];
    unsigned char n838;                 // 0x838
    char _unk0x839[0x7];
    unsigned char n840;                 // 0x840
};
struct Object_143F14FB0
{
    char aData[0x878];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F14FB0(void* pFirst, void* pSecond);   // 0x0000000143F14C00
};
struct Object_143F15020
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Reported
{
    char n00;                               // 0x00
    char _unk0x01[0x87];
    char n88;                               // 0x88
    char _unk0x89[0x47F];
    char n508;                              // 0x508
    char _unk0x509[0x32F];
    char n838;                              // 0x838
    char aUnknown839[7];                    // 0x839
    char n840;                              // 0x840
    char _unk0x841[0x51B];
    char nD5C;                              // 0xD5C
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct StringView_1406014D0
{
    char _unk0x00[0x28];
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern char g_00000001489BDBC0[];   // 0x00000001489BDBC0
extern char g_0000000149C8D578[];   // 0x0000000149C8D578



void sub_0000000143F14E10(Object_143F14E10* pArg1, ...);
Object_143F14FB0* sub_0000000143F14FB0(void* pOwner, void* pFirst, void* pSecond);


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
    void* pLocal4 = ((void*(*)(Object_140384160_in13530))StrGetStringByKey)(Object_140384160_in13530((void*)"ShowRule"));
    void* pLocal5 = sub_00000001416D2A00(pLocal4, pLocal3, tLocal2.f08, &tLocal2);
    tLocal2.f0C = sub_000000014069E380((Object_14069E330*)pArg1->p838);
    void* pLocal6 = sub_000000014069E520((Object_14069E520*)pArg1->p838);
    void* pLocal7 = ((void*(*)(Object_140384160_in13530))StrGetStringByKey)(Object_140384160_in13530((void*)"HideRule"));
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

// 0x0000000143F13EB0
void sub_0000000143F13EB0(Object_143F13EB0* pArg1)
{
    sub_0000000141684C00(pArg1);
    if (sub_0000000140336790())
    {
        Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
        if (pLocal1)
        {
            unsigned char nLocal2;
            void* pLocal3 = sub_0000000140335370(&nLocal2);
            void* pLocal4;
            if (sub_000000014074C0B0(pArg1->p830))
                pLocal4 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"LootFilterDisableRule"));
            else
                pLocal4 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"LootFilterEnableRule"));
            StringView_1406013D0 tLocal5;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal5, (void const*)pLocal4, (unsigned long long)pLocal3);
            sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal5));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal5));
            StringView_1406013D0 tLocal6;
            unsigned char nLocal7;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal6, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"LootFilterMoreOptions")), (unsigned long long)sub_0000000140335370(&nLocal7));
            sub_00000001415DE3C0(pLocal1, 2, (StringView_1406013D0 const*)(&tLocal6));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal6));
            StringView_1406013D0 tLocal8;
            unsigned char nLocal9;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal8, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"EditRule")), (unsigned long long)sub_0000000140335370(&nLocal9));
            sub_00000001415DE3C0(pLocal1, 1, (StringView_1406013D0 const*)(&tLocal8));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8));
            StringView_1406014D0 tLocal10;
            unsigned char nLocal11;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal10, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"LootFilterMoveRuleUp")), (unsigned long long)sub_0000000140335370(&nLocal11));
            sub_00000001415DE440((Handler_1406014D0*)pLocal1, 12, (StringView_1406014D0 const*)(&tLocal10));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal10));
            StringView_1406014D0 tLocal12;
            unsigned char nLocal13;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal12, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"LootFilterMoveRuleDown")), (unsigned long long)sub_0000000140335370(&nLocal13));
            sub_00000001415DE440((Handler_1406014D0*)pLocal1, 13, (StringView_1406014D0 const*)(&tLocal12));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal12));
        }
    }
}

// 0x0000000143F141E0
void sub_0000000143F141E0(void* pArg1)
{
    sub_0000000141684CD0(pArg1);
    if (sub_0000000140336790())
    {
        void* pLocal1 = sub_00000001406B4530();
        if (pLocal1)
        {
            sub_00000001415DE6A0(pLocal1, 0);
            sub_00000001415DE6A0(pLocal1, 2);
            sub_00000001415DE6A0(pLocal1, 1);
            sub_00000001415DE740(pLocal1, 12);
            sub_00000001415DE740(pLocal1, 13);
        }
    }
}

// 0x0000000143F14270
void sub_0000000143F14270(Object_143F14270* pArg1, void* pArg2)
{
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleSummaryListItem.cpp"
    if (BC_VERIFY_HAND(pArg1->p830, (&c0 = *(const Reported*)pArg1), "m_enabledToggle", "m_ruleTypeText", sub_0000000143F14A20, &c0.n838, &c0.n840))
    {
        void* pLocal1 = pArg1->p830;
        unsigned char nLocal2 = (unsigned char)sub_00000001406463B0(pArg2);
        sub_00000001415FBDC0((Object_1415FD020*)pLocal1, nLocal2);
        unsigned char nLocal4;
        Object_143F14270_1 tLocal5;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal5, sub_0000000140646410((Object_140646410*)pArg2) ? ((void*(*)(Object_140384160_in14270))StrGetStringByKey)(Object_140384160_in14270((void*)"ShowRule")) : ((void*(*)(Object_140384160_in14270))StrGetStringByKey)(Object_140384160_in14270((void*)"HideRule")), (unsigned long long)sub_0000000140335370(&nLocal4));
        void* pLocal6 = pArg1->p838;
        Object_143F14270_2 tLocal7;
        ((sub_00000001403C03E0_Pair*)(&tLocal5))->Make(&tLocal7);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal7);
        void* pLocal8 = pArg1->p840;
        Object_143F14270_3 tLocal10;
        void* pLocal9 = sub_0000000140479B10(pArg2, &tLocal10);
        Object_143F14270_4 tLocal11;
        ((sub_00000001403C03E0_Pair*)pLocal9)->Make(&tLocal11);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal11);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal10));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal5));
    }
}

// 0x0000000143F14C00
void* sub_0000000143F14C00(Object_1416144C0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001416144C0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489BDBC0;
    pArg1->p830 = nullptr;
    pArg1->p838 = nullptr;
    pArg1->p840 = nullptr;
    pArg1->p848 = nullptr;
    pArg1->p850 = nullptr;
    pArg1->p858 = nullptr;
    sub_0000000143F14BD0(&pArg1->n860);
    return pArg1;
}

// 0x0000000143F14D60
float sub_0000000143F14D60(Object_143F14D60* pArg1)
{
    sub_0000000143F14D40(&pArg1->n860);
    return sub_0000000141614670(pArg1);
}

// 0x0000000143F14E10
void sub_0000000143F14E10(Object_143F14E10* pArg1, ...)
{
    sub_0000000143F14A20(g_0000000149C8D578, &pArg1->p00->n838, &pArg1->p00->n840);
}

// 0x0000000143F14FB0
Object_143F14FB0* sub_0000000143F14FB0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F14FB0(pFirst, pSecond);
}

// 0x0000000143F15020
bool sub_0000000143F15020(void* pArg1, int nArg2)
{
    void* pLocal1 = pArg1;
    return sub_00000001405197A0(pArg1, nArg2, sub_0000000140519780(&((Object_143F15020*)sub_0000000140518BE0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2))->n38));
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F13980, 0x0000000143F14460, 0x0000000143F14EF0
