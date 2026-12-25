// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_14351B300;
struct Object_14351B300
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};

extern char g_000000014820DD98[];   // 0x000000014820DD98
void sub_000000014351C610(void*);   // 0x000000014351C610

// 0x000000014351B300
void sub_000000014351B300(Object_14351B300* pArg1) noexcept
{
    pArg1->p00 = g_000000014820DD98;
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\IOUnit\\IOFileUnit.cpp"
    D2_ASSERT_TEXT(pArg1->p18 != (void*)-1, "m_file != ((HANDLE)(LONG_PTR)-1)");
    CloseHandle(pArg1->p18);
    sub_000000014351C610(pArg1);
}
