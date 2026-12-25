// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE8E0(D2AssertSite*, const char*, ...);   // 0x00000001403AE8E0
// BC_VERIFY with a message, used as a condition.
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001403AE8E0((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403AD3D0;
struct UNIT;
struct Object_1403AD3D0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

extern unsigned char g_0000000149D30198;   // 0x0000000149D30198
int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_00000001403AC7B0();   // 0x00000001403AC7B0
void sub_00000001403ACB30(int, UNIT*, int, int);   // 0x00000001403ACB30
bool sub_00000001403AD870();   // 0x00000001403AD870
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001403AD3D0
void sub_00000001403AD3D0(Object_1403AD3D0* pArg1)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFIED_MESSAGE(g_0000000149D30198, "s_IsRegistered", "Achievement table hasn't been registered. Cannot process OnNotifyStatUpdate."))
        return;
#line 137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
    D2_ASSERT_TEXT(pArg1->n08 > -1 && pArg1->n08 < 368, "args.stat > STATS_NONE && args.stat < NUM_STATS");
    int nLocal1 = UnitGetControlIndex();
    UNIT* pLocal2 = UnitGetControl(nLocal1);
    if (pLocal2 && UnitGetIdEx(pArg1->p00, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 140) == UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 140))
        sub_00000001403ACB30(nLocal1, pArg1->p00, pArg1->n08, pArg1->n0C);
}
