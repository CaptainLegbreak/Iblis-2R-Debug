// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001404DBFC0(D2AssertSite*, const char*, ...);   // 0x00000001404DBFC0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404DBFC0(&site, message); }() && (__debugbreak(), 0))))

extern char g_0000000149960B40[];   // 0x0000000149960B40
extern char g_0000000149960B80[];   // 0x0000000149960B80
extern int g_0000000149D60350;   // 0x0000000149D60350
extern unsigned char g_0000000149D60354;   // 0x0000000149D60354
extern unsigned char g_0000000149D60355;   // 0x0000000149D60355
void sub_00000001403E7CD0(void*, int, int);   // 0x00000001403E7CD0
void sub_00000001403E7DB0(void*, int);   // 0x00000001403E7DB0
bool sub_00000001404D6110();   // 0x00000001404D6110
void sub_00000001404D6360();   // 0x00000001404D6360
bool sub_000000014158F9C0();   // 0x000000014158F9C0

// 0x00000001404D6190
void sub_00000001404D6190(int nArg1, unsigned char nArg2)
{
#line 2877 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\CmdTbl.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_000000014158F9C0(), "!UISystem::InFrontEnd()", "Toggling CmdTbl in FrontEnd could lead to in-game panels opening in FrontEnd.");
    g_0000000149D60350 = nArg1;
    if (nArg1 != 0)
    {
        if (!g_0000000149D60354)
        {
            g_0000000149D60354 = 1;
            if (nArg2 && g_0000000149D60355)
            {
                sub_00000001403E7DB0(g_0000000149960B80, 2);
                g_0000000149D60355 = 0;
            }
            sub_00000001403E7CD0(g_0000000149960B40, 4, 0);
        }
    }
    else if (g_0000000149D60354)
    {
        g_0000000149D60354 = 0;
        sub_00000001403E7DB0(g_0000000149960B40, 4);
        if (nArg2 && !g_0000000149D60355)
        {
            sub_00000001403E7CD0(g_0000000149960B80, 2, 0);
            g_0000000149D60355 = 1;
        }
    }
    if (nArg1 != 1)
        sub_00000001404D6110();
    sub_00000001404D6360();
}
