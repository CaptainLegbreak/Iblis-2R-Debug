// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_1430C1B30;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000147E1ED06[];   // 0x0000000147E1ED06
extern char g_000000014B02A068[];   // 0x000000014B02A068
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001406085D0(void*, void*);   // 0x00000001406085D0
void* sub_00000001430C1B30(Object_1430C1B30*, void*);   // 0x00000001430C1B30
void sub_000000014313C6D0(void*, void*);   // 0x000000014313C6D0

// 0x000000014313A8C0
void sub_000000014313A8C0(Object_1430C1B30* pArg1)
{
    Buffer tLocal1;
    sub_00000001430C1B30(pArg1, &tLocal1);
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\debug\\debug_surface_view.cpp"
    D2_ASSERT_TEXT(sub_00000001406085D0(&tLocal1, g_0000000147E1ED06), "name != \"\"");
    sub_000000014313C6D0(g_000000014B02A068, &pArg1);
    FreeBuffer(tLocal1);
}
