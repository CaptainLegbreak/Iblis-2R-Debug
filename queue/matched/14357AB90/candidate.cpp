// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14357AB90;
struct Object_14357AB90
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

bool sub_00000001435348C0(void*, void*, int);   // 0x00000001435348C0
void* sub_0000000143537330();   // 0x0000000143537330
void sub_000000014357A8A0(void*, void*);   // 0x000000014357A8A0
void* sub_000000014357A9C0(void*, void*, int, void*);   // 0x000000014357A9C0
void* sub_000000014357B450(void*);   // 0x000000014357B450

// 0x000000014357AB90
void* sub_000000014357AB90(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014357A9C0(sub_0000000143537330(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_manifest_utils.h", 10, sub_0000000143537330());
    if (!sub_00000001435348C0(pLocal1, pArg1, nArg2))
    {
        sub_000000014357A8A0(sub_0000000143537330(), pLocal1);
        return nullptr;
    }
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\psv\\psv_manifest_utils.h"
    D2_ASSERT_TEXT(((Object_14357AB90*)sub_000000014357B450(pLocal1))->p30 == pLocal1, "reader->GetManifest()._reader == reader");
    return sub_000000014357B450(pLocal1);
}
