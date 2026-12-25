// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142E6DFD0;
struct Object_142E6DFD0_1;
struct Object_142E6E150;
struct Object_142E6E150_1;
struct Object_142E6E190;

extern char g_000000014B026BF0[];   // 0x000000014B026BF0
void sub_0000000142E6DFD0(Object_142E6DFD0*, Object_142E6DFD0_1*);   // 0x0000000142E6DFD0
void sub_0000000142E6E150(Object_142E6E150*, Object_142E6E150_1*);   // 0x0000000142E6E150
void sub_0000000142E6E190(Object_142E6E190*, float);   // 0x0000000142E6E190
void* sub_000000014302D5D0(void*);   // 0x000000014302D5D0

// 0x00000001430249D0
void sub_00000001430249D0(int nArg1, void* pArg2, void* pArg3, float fArg4)
{
#line 286 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\capture_renderer.cpp"
    D2_ASSERT_TEXT(nArg1 < 9, "capturedView < RendererConstants::MaxCaptureSurfaces");
    void* pLocal1 = sub_000000014302D5D0((void**)g_000000014B026BF0 + nArg1);
    sub_0000000142E6E150((Object_142E6E150*)pLocal1, (Object_142E6E150_1*)pArg2);
    void* pLocal2 = sub_000000014302D5D0((void**)g_000000014B026BF0 + nArg1);
    sub_0000000142E6DFD0((Object_142E6DFD0*)pLocal2, (Object_142E6DFD0_1*)pArg3);
    void* pLocal3 = sub_000000014302D5D0((void**)g_000000014B026BF0 + nArg1);
    sub_0000000142E6E190((Object_142E6E190*)pLocal3, fArg4);
}
