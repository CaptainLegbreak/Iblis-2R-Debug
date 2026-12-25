// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140516440(D2AssertSite*, const char*, ...);   // 0x0000000140516440
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516440(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143F540B0_1;
struct Object_143F53C10;
struct Object_143F53C10_1;
struct Object_143F53C10
{
    char _unk0x00[0xB88];
    int nB88;                           // 0xB88
};
struct Object_143F53C10_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};

extern Object_143F540B0_1 g_00000001489C7E00[];   // 0x00000001489C7E00
int sub_0000000140369570();   // 0x0000000140369570
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_0000000140403610(int, bool);   // 0x0000000140403610
// iblis: differs the result is used here
bool sub_0000000140403640(unsigned char, unsigned char);   // 0x0000000140403640
void sub_000000014069EDC0(unsigned char);   // 0x000000014069EDC0
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}

// 0x0000000143F53C10
void sub_0000000143F53C10(Object_143F53C10* pArg1)
{
    if (pArg1->nB88 == 3 && !sub_0000000140369570())
    {
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\MiniMenuButtonWidget.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "The party button should not be clickable in single player!");
        return;
    }
    if (pArg1->nB88 == 5 && sub_00000001404032B0(26))
    {
        sub_00000001404035E0(26, 0);
    }
    switch (pArg1->nB88)
    {
    case 6:
        if (!sub_00000001404032B0(8))
        {
            sub_0000000140403610(14, 0);
        }
        break;
    case 7:
        sub_0000000140403640(0, 0);
        sub_000000014069EDC0(1);
        return;
    case 5:
    {
        if (!sub_00000001404032B0(8))
        {
                unsigned char nLocal1;
            if (UISystem::GetRenderingToHD())
            {
                nLocal1 = (unsigned char)sub_0000000140403610(5, 0);
            }
            else
            {
                nLocal1 = (unsigned char)sub_0000000140403610(23, 0);
            }
        }
        break;
    }
    case 4:
        sub_0000000140403610(10, 0);
        return;
    default:
    {
        if (!sub_00000001404032B0(8))
        {
            int nLocal2 = ((Object_143F53C10_1*)g_00000001489C7E00)[pArg1->nB88].n0C;
            sub_0000000140403610(nLocal2, 0);
        }
    }
    }
}
