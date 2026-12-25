// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14365E000;
struct Object_14365E000
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xFF];
    void* p128;                         // 0x128
    char _unk0x130[0x4];
    unsigned int n134;                  // 0x134
};

void sub_000000014365F3D0(void*, void*);   // 0x000000014365F3D0

// 0x000000014365E000
void sub_000000014365E000(Object_14365E000* pArg1)
{
    if (pArg1->p128 != &pArg1->n28)
    {
#line 27 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp"
        D2_ASSERT_TEXT(pArg1->n134 > 16, "m_maxEdges > InitialBufferSize");
        void* pLocal1 = pArg1->p00;
        sub_000000014365F3D0(pLocal1, pArg1->p128);
    }
}
