// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_143EF1A90;
struct UNIT;
struct sub_00000001415F2B80_Object;
struct Object_143EF07C0;
struct Object_143EF07C0
{
    char _unk0x00[0x1A0];
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
    void* p1B8;                         // 0x1B8
};

bool sub_0000000140341060(D2AssertSite*, const char*);   // 0x0000000140341060
// iblis: differs the variables are handed on by their address
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_00000001403B2FD0(D2AssertSite*, const char*);   // 0x00000001403B2FD0
// iblis: differs the variables are handed on by their address
bool sub_00000001406565B0(D2AssertSite*, const char*);   // 0x00000001406565B0
// iblis: differs the variables are handed on by their address
void* sub_00000001409FD7D0(UNIT*);   // 0x00000001409FD7D0
void sub_0000000143EDC4C0(sub_00000001415F2B80_Object*);   // 0x0000000143EDC4C0
void* sub_0000000143EF0D20(void*, void*);   // 0x0000000143EF0D20
void sub_0000000143EF1A90(Object_143EF1A90*, void*, unsigned char);   // 0x0000000143EF1A90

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
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanel.cpp"
    if (!BC_VERIFY_VALUE(pLocal1, "playerUnit"))
    {
        return;
    }
    pArg1->p1B8 = sub_00000001409FD7D0((UNIT*)pLocal1);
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
