// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14038FF10;

extern void* g_0000000149E8DCF8;   // 0x0000000149E8DCF8
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
unsigned short sub_00000001404D4F60(int, int);   // 0x00000001404D4F60
bool sub_00000001404D5640(unsigned int, int, unsigned short, void*);   // 0x00000001404D5640
void* sub_000000014158F760(void*);   // 0x000000014158F760

// 0x000000014076A380
bool sub_000000014076A380(void* pArg1)
{
    g_0000000149E8DCF8 = sub_000000014158F760((void*)"KeyBindingMenu");
#line 244 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DCF8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DCF8), "currPanel && currPanel->GetVisible()");
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessUIBVT.cpp"
    D2_ASSERT_TEXT(sub_00000001404D4F60(3, 1) == 77, "CmdTblGetCmd(CMD_MESSAGELOG, CmdType::Primary) == 77");
    return sub_00000001404D5640(3, 1, 78, nullptr);
}
