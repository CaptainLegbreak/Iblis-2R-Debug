// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014034D0B0(D2AssertSite*, const char*, ...);   // 0x000000014034D0B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct UNIT;

extern unsigned char g_0000000149D30198;   // 0x0000000149D30198
extern short g_0000000149D3019C;   // 0x0000000149D3019C
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_00000001403AC7B0();   // 0x00000001403AC7B0
void sub_00000001403ACAB0(int, unsigned char, void*);   // 0x00000001403ACAB0
bool sub_00000001403AD870();   // 0x00000001403AD870
bool sub_00000001403AE2F0(D2AssertSite*, const char*);   // 0x00000001403AE2F0
// iblis: differs the variables are handed on by their address
int sub_00000001405114B0_GetPetOwnerId(int);   // 0x00000001405114B0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001403AD220
void sub_00000001403AD220(int nArg1, void* pArg2, unsigned short nArg3)
{
#line 399 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !BC_VERIFY_VALUE_WITH(g_0000000149D30198, "s_IsRegistered", "\"Achievement table hasn't been registered. Cannot NotifyInsertItem.\"", sub_00000001403AE2F0, "Achievement table hasn't been registered. Cannot NotifyInsertItem."))
    {
        return;
    }
    if (nArg3 != (unsigned short)g_0000000149D3019C)
    {
        return;
    }
    if (sub_00000001405114B0_GetPetOwnerId(UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 409)) != UnitGetIdEx(sub_000000014039CEC0(nArg1), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 409))
    {
        return;
    }
    short nLocal1 = (short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 415);
    switch ((int)nLocal1)
    {
    case 271:
        sub_00000001403ACAB0(nArg1, 28, (void*)1);
        return;
    case 338:
        sub_00000001403ACAB0(nArg1, 29, (void*)1);
        return;
    case 359:
        sub_00000001403ACAB0(nArg1, 30, (void*)1);
        return;
    case 560:
    case 561:
        sub_00000001403ACAB0(nArg1, 31, (void*)1);
        return;
    default:
#line 436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Unknown hireable type, cannot unlock achievement.");
    }
}
