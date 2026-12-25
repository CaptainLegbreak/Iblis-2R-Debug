// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14038FF10;
struct Object_1408DB240;

extern int g_0000000149E8DDFC;   // 0x0000000149E8DDFC
extern void* g_0000000149E8DEC8;   // 0x0000000149E8DEC8
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_00000001404BA3C0(int);   // 0x00000001404BA3C0
void* sub_00000001407A4360(void*, void*);   // 0x00000001407A4360
void sub_00000001408DB240(Object_1408DB240*);   // 0x00000001408DB240
namespace UISystem { 
void* GetPanel(void*);   // 0x000000014158F760
}

// 0x00000001407B2490
void sub_00000001407B2490(void* pArg1)
{
    g_0000000149E8DEC8 = UISystem::GetPanel((void*)"ScrollSpeechPanel");
#line 559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    sub_00000001408DB240((Object_1408DB240*)sub_00000001407A4360(g_0000000149E8DEC8, (void*)"ScrollSpeechWidget"));
    sub_00000001404BA3C0(g_0000000149E8DDFC);
}
