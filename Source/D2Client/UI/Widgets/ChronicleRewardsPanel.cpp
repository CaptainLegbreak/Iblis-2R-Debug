// Source/D2Client/UI/Widgets/ChronicleRewardsPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_143ECFE30;
struct Object_143EF07C0;
struct Object_143EF0D60;
struct Object_143EF1A90;
struct Panel_140C8F130;
struct Part_140C486C0;
struct VerifySite;
struct sub_00000001415F2B80_Object;


struct Object_143EF07C0
{
    char _unk0x00[0x1A0];
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
    void* p1B8;                         // 0x1B8
};
struct Object_143EF0D60
{
    void* p00;                          // 0x00
    char _unk0x08[0x198];
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
    void* p1B8;                         // 0x1B8
};
struct Panel_140C8F130
{
    char pad0[0x1A0];
    Part_140C486C0* pFirst;    // 0x1A8
    Part_140C486C0* pSecond;   // 0x1B0
    Part_140C486C0* pThird;    // 0x1B8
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

extern char g_00000001489B6880[];   // 0x00000001489B6880





// 0x0000000143EF07C0
void sub_0000000143EF07C0(Object_143EF07C0* pArg1)
{
    sub_0000000143EDC4C0((sub_00000001415F2B80_Object*)pArg1);
    pArg1->p1A0 = sub_0000000143EF0D20(pArg1, (void*)"UniquesRewards");
    pArg1->p1A8 = sub_0000000143EF0D20(pArg1, (void*)"SetsRewards");
    pArg1->p1B0 = sub_0000000143EF0D20(pArg1, (void*)"RunewordsRewards");
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanel.cpp"
    if (!BC_VERIFY_VALUE_WITH(pArg1->p1A0, "m_uniquesRewardEntry", "\"Missing entry for uniques reward\"", sub_00000001403B2FD0, "Missing entry for uniques reward")
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanel.cpp"
        || !BC_VERIFY_VALUE_WITH(pArg1->p1A8, "m_setsRewardEntry", "\"Missing entry for sets reward\"", sub_00000001406565B0, "Missing entry for sets reward")
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanel.cpp"
        || !BC_VERIFY_VALUE_WITH(pArg1->p1B0, "m_runewordsRewardEntry", "\"Missing entry for runewords reward\"", sub_0000000140341060, "Missing entry for runewords reward"))
    {
        return;
    }
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanel.cpp"
    if (!BC_VERIFY_VALUE(pLocal1, "playerUnit"))
    {
        return;
    }
    pArg1->p1B8 = PlayerGetChronicleData((UNIT*)pLocal1);
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanel.cpp"
    if (!BC_VERIFY_VALUE(pArg1->p1B8, "m_chronData"))
    {
        return;
    }
    void* pLocal2 = pArg1->p1A0;
    sub_0000000143EF1A90((Object_143EF1A90*)pLocal2, pArg1->p1B8, 1);
    void* pLocal3 = pArg1->p1A8;
    sub_0000000143EF1A90((Object_143EF1A90*)pLocal3, pArg1->p1B8, 0);
    void* pLocal4 = pArg1->p1B0;
    sub_0000000143EF1A90((Object_143EF1A90*)pLocal4, pArg1->p1B8, 2);
}

// 0x0000000143EF0A60
void sub_0000000143EF0A60(Panel_140C8F130* pObject)
{
    sub_0000000143EDCC00((Object_143EDCC00*)pObject);
    sub_0000000143EF1870((Object_143EF1870*)(pObject->pFirst));
    sub_0000000143EF1870((Object_143EF1870*)(pObject->pSecond));
    sub_0000000143EF1870((Object_143EF1870*)(pObject->pThird));
}

// 0x0000000143EF0D60
void* sub_0000000143EF0D60(Object_143EF0D60* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143ECFE30((Object_143ECFE30*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B6880;
    pArg1->p1A0 = 0;
    pArg1->p1A8 = 0;
    pArg1->p1B0 = 0;
    pArg1->p1B8 = 0;
    return pArg1;
}

