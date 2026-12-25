// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14038FF10;

extern void* g_0000000149E8DEC8;   // 0x0000000149E8DEC8
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void* sub_00000001407BCA00(void*);   // 0x00000001407BCA00
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
namespace UISystem { 
void* GetPanel(void*);   // 0x000000014158F760
}

// 0x00000001407B01A0
void sub_00000001407B01A0(void* pArg1)
{
    g_0000000149E8DEC8 = UISystem::GetPanel((void*)"HireMenuPanel");
#line 618 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    void* pLocal1 = sub_00000001407A4320(g_0000000149E8DEC8, (void*)"ListContainer");
    UISystem::Broadcast(sub_00000001407BCA00(pLocal1));
}
