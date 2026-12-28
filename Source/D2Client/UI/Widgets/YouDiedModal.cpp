// Source/D2Client/UI/Widgets/YouDiedModal.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 2 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2R/StringView.h"
#include "D2UI/Widgets.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406BC9C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1406BC500;
struct Object_1406BCAF0;


struct Object_1406BC500
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1FE];
};
struct Object_1406BCAF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    int n88;                                // 0x88
    char _unk0x8C[0xDC];
    unsigned char n168;                     // 0x168
    unsigned char n169;                     // 0x169
    char _unk0x16A[0x6];
    void* p170;                             // 0x170
    unsigned char n178;                     // 0x178
    char _unk0x179[0x7];
    unsigned char n180;                     // 0x180
};

extern unsigned char g_0000000145C73286;   // 0x0000000145C73286
extern char g_0000000145C73450[];   // 0x0000000145C73450





// 0x00000001406BC500
void* sub_00000001406BC500(YouDiedModal* pThis, void* pArg2)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\YouDiedModal.cpp"
    D2_ASSERT_TEXT_MESSAGE((pLocal1 || pLocal1), "player", "Can't get dead player unit");
    int nLocal2 = 512;
    Object_1406BC500 tLocal3;
    tLocal3.n00 = g_0000000145C73286;
    __stosb((unsigned char*)(&tLocal3.n01), 0, 511);
    if (sub_0000000140348600())
    {
        sub_00000001403BE0F0(&tLocal3, StrGetStringByKey(StringView("Harddeathmessage")));
    }
    else
    {
        if (StatsGetCurrentStat((UNIT*)pLocal1, 175, 0))
        {
            int nLocal6 = StatsGetCurrentStat((UNIT*)pLocal1, 175, 0);
            void* pLocal9 = StrGetStringByKey(StringView("Deathmessage"));
            sub_00000001404C7210(&tLocal3, pLocal9, nLocal6);
        }
    }
    if (sub_000000014036AEC0() > 0 && !sub_0000000140348600())
    {
        sub_000000014040D1E0(&tLocal3, StrGetStringByKey(StringView("newline")));
        sub_000000014040D1E0(&tLocal3, StrGetStringByKey(StringView("Deathmessnight")));
    }
    unsigned char nLocal14;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(pArg2, &tLocal3, (unsigned long long)sub_0000000140335370(&nLocal14));
    return pArg2;
}

// 0x00000001406BCAF0
void* sub_00000001406BCAF0(Modal* pThis, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_0000000145C73450;
    pThis->m_drawTint = 1;
    pThis->m_isDismissable = 1;
    pThis->p170 = nullptr;
    pThis->n178 = 0;
    sub_0000000140385CB0(&pThis->m_dismissMessage);
    pThis->m_priority = 0x77359400;
    return (Object_1406BCAF0*)pThis;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001406BCD30
