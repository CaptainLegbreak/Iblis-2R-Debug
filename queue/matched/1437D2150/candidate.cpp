// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall ReleaseMutex(void*);
struct Object_1437D2150;
struct Object_1437D2150
{
    void* p00;                          // 0x00
};


// 0x00000001437D2150
void sub_00000001437D2150(Object_1437D2150* pArg1)
{
#line 66 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\named_mutex.win32.cpp"
    BC_VERIFY_TEXT(ReleaseMutex(pArg1->p00), "ReleaseMutex(m.handle)");
}
