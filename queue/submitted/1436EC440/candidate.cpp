// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

extern "C" __declspec(dllimport) void* __stdcall GetDC(int);
struct Object_1436EC440;
struct Object_1436EC440
{
};

int InternalEnumDisplayMonitors(void*, void*, void*, void*);   // 0x00000001436F2720
void* sub_00000001436FC880(void*);   // 0x00000001436FC880
void* sub_00000001436FEB50(void*);   // 0x00000001436FEB50

// 0x00000001436EC440
void* sub_00000001436EC440(void* pArg1)
{
    void* data[2] = { sub_00000001436FEB50(pArg1) };
    void* dc = GetDC(0);
    Object_1436EC440 tLocal4 = {};
    bool nLocal3 = InternalEnumDisplayMonitors(dc, 0, sub_00000001436FC880(&tLocal4), data) != 0;
#line 633 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Input.cpp"
    if (!BC_VERIFY_VALUE(!nLocal3, "!completed"))
    {
        return (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    return (void*)(*(long long*)((char*)&data + 8));
}
