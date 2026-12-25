// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140912AB0;
struct Object_140912AB0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned char n32;                  // 0x32
    unsigned char n33;                  // 0x33
    unsigned char n34;                  // 0x34
    unsigned char n35;                  // 0x35
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140912AB0
int sub_0000000140912AB0(void* hUnit, int nArg2)
{
#line 2198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    int nLocal1 = UnitGetClassEx((UNIT*)hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 0x897);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_140912AB0* playerStats = (Object_140912AB0*)sub_000000014038E4C0(nLocal2, nLocal1);
    if (playerStats)
    {
        switch (nArg2)
        {
        case 2:
            return playerStats->n31;
        case 0:
            return playerStats->n30;
        case 3:
            return playerStats->n33;
        case 1:
            return playerStats->n32;
        case 6:
        case 7:
            return playerStats->n33 + playerStats->n35 << 8;
        case 8:
        case 9:
            return playerStats->n32 << 8;
        case 10:
        case 11:
            return playerStats->n34 << 8;
        case 12:
            return 1;
        }
        DebugTrace("Invalid Base Stat Type requested");
        return 0;
    }
#line 2229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(playerStats, "playerStats");
    return 0;
}
