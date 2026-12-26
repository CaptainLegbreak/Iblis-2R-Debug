// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_000000014039CF30(int);   // 0x000000014039CF30
bool sub_00000001404032B0(int);   // 0x00000001404032B0
// iblis: differs the records it takes are written out in this unit
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_00000001406B48F0(int);   // 0x00000001406B48F0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
bool sub_0000000143F5B460(D2AssertSite*, const char*, const void*);   // 0x0000000143F5B460
// iblis: differs the variables are handed on by their address

// 0x0000000143F5A450
bool sub_0000000143F5A450(int nArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    switch (nArg1)
    {
    case 0:
    {
        bool bLocal2 = pLocal1 ? (STATLIST_GetUnitBaseStat((UNIT*)pLocal1, 5, 0) > 0) : false;
        if (sub_00000001404032B0(7) != bLocal2)
        {
            sub_00000001406B48F0(4);
            if (bLocal2)
            {
                sub_00000001404035B0(7, 0);
            }
            else
            {
                sub_00000001404035E0(7, 0);
            }
        }
        return bLocal2;
    }
    case 1:
    {
        bool bLocal3 = pLocal1 ? (STATLIST_GetUnitBaseStat((UNIT*)pLocal1, 4, 0) > 0) : false;
        if (sub_00000001404032B0(6) != bLocal3)
        {
            sub_00000001406B48F0(2);
            if (bLocal3)
            {
                sub_00000001404035B0(6, 0);
            }
            else
            {
                sub_00000001404035E0(6, 0);
            }
        }
        return bLocal3;
    }
    case 2:
    {
        bool bLocal4 = sub_00000001404032B0(16);
        if (sub_000000014039CF30(sub_0000000140367E00()))
        {
            bLocal4 = false;
            sub_00000001404035E0(16, 0);
        }
        return bLocal4;
    }
    default:
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LevelUpButtonWidget.cpp"
        BC_ASSERT_WITH(false, "false", "\"Unknown level up type\"", sub_0000000143F5B460, "Unknown level up type", &nArg1);
        return false;
    }
}
