// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403EA500(D2AssertSite*, const char*, ...);   // 0x00000001403EA500
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))

struct Object_14199A6E0;
struct Object_14199A6E0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

bool sub_000000014199A6E0(Object_14199A6E0*);   // 0x000000014199A6E0
void sub_000000014199A720(void*, void*, void*);   // 0x000000014199A720
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014199A1C0
void sub_000000014199A1C0(void* pArg1, Object_14199A6E0* pArg2)
{
#line 315 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveContainer.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_000000014199A6E0(pArg2), "failureResult.HasError()", "A failure save callback was called with a non-error code");
    sub_000000014199A720(pArg1, pArg2, (void*)"OnLoadFileFailed");
    int nLocal1 = pArg2->n04;
}
