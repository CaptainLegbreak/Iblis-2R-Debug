// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14365ECD0;
struct Object_14365ECD0_2;
struct Object_143660A40;
struct Object_143660A40_1;
struct Object_14365E300;
struct Object_14365E300_1;
struct Object_14365E300
{
    unsigned char n00;                  // 0x00
};
struct Object_14365E300_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};

bool sub_000000014365ECD0(Object_14365ECD0_2*, Object_14365ECD0*, unsigned char);   // 0x000000014365ECD0
bool sub_0000000143660A40(Object_143660A40*, Object_143660A40_1*);   // 0x0000000143660A40

// 0x000000014365E300
int sub_000000014365E300(Object_14365E300_1* pArg1, unsigned char nArg2, void* pArg3, Object_14365E300* pArg4)
{
    pArg4->n00 = 0;
    switch ((int)nArg2)
    {
    case 1:
    case 2:
        if (pArg1->n10)
        {
            return 12;
        }
        break;
    case 3:
        if (!pArg1->n10)
        {
            return 2;
        }
        break;
    case 6:
    {
        if (!pArg1->n10)
        {
            return 2;
        }
        void* pLocal1 = &pArg1->n18;
        if (!sub_0000000143660A40((Object_143660A40*)pLocal1, (Object_143660A40_1*)pArg3))
        {
            return 4;
        }
        if (sub_000000014365ECD0((Object_14365ECD0_2*)pArg1, (Object_14365ECD0*)pArg3, 1))
        {
            pArg4->n00 = 1;
        }
        break;
    }
    case 7:
    {
        if (!pArg1->n10)
        {
            return 2;
        }
        void* pLocal2 = &pArg1->n18;
        if (!sub_0000000143660A40((Object_143660A40*)pLocal2, (Object_143660A40_1*)pArg3))
        {
            return 4;
        }
        if (sub_000000014365ECD0((Object_14365ECD0_2*)pArg1, (Object_14365ECD0*)pArg3, 0))
        {
            pArg4->n00 = 1;
        }
        break;
    }
    case 0:
    case 4:
    case 5:
    default:
#line 137 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 1;
    }
    return 0;
}
