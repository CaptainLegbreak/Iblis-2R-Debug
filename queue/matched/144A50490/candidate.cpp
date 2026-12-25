// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144A50490;
struct Object_144A50490
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
extern "C" __declspec(dllimport) int RegQueryValueExW(void*, void*, int, void*, void*, void*);

// 0x0000000144A50490
int sub_0000000144A50490(void* pArg1, void* pArg2, Object_144A50490* pArg3, void* pArg4)
{
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\base\\platform_win32\\registry.cpp"
    D2_ASSERT_TEXT(!pArg3->p08, "blob.pbData == 0");
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\base\\platform_win32\\registry.cpp"
    D2_ASSERT_TEXT(pArg3->n00 == 0, "blob.cbData == 0");
    pArg3->p08 = (void*)1;
    int nLocal1 = RegQueryValueExW(pArg1, pArg2, 0, pArg4, pArg3->p08, pArg3);
    if (nLocal1 == 234)
    {
        void* pLocal2 = sub_00000001437D56A0((void*)(unsigned long long)pArg3->n00);
        pArg3->p08 = pLocal2;
        nLocal1 = RegQueryValueExW(pArg1, pArg2, 0, pArg4, pArg3->p08, pArg3);
    }
    else
        pArg3->p08 = nullptr;
    return nLocal1;
}
