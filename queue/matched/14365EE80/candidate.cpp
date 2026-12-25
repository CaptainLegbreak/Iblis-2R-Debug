// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14365F4A0_1;
struct Object_14365EE80;
struct Object_14365EE80
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xFF];
    void* p128;                         // 0x128
    unsigned int n130;                  // 0x130
    unsigned int n134;                  // 0x134
};

void sub_00000001435FCA60(void*, void*, void*, float);   // 0x00000001435FCA60
void sub_000000014365F3D0(void*, void*);   // 0x000000014365F3D0
void* sub_000000014365F4A0(Object_14365F4A0_1*, long long);   // 0x000000014365F4A0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014365EE80
void sub_000000014365EE80(Object_14365EE80* pArg1)
{
#line 342 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp"
    D2_ASSERT_TEXT(pArg1->n130 + 1 >= pArg1->n134, "m_nextEdgeIndex + 1 >= m_maxEdges");
    void* pLocal1 = pArg1->p08;
    sub_00000001435FCA60(pLocal1, (void*)"dynamic_container.key_state.grew_update_buffer", (void*)1, 1.0f);
    unsigned int nLocal2 = pArg1->n134 << 1;
    void* pLocal3 = pArg1->p00;
    void* pLocal4 = sub_000000014365F4A0((Object_14365F4A0_1*)pLocal3, (unsigned long long)nLocal2);
    memcpy(pLocal4, pArg1->p128, (unsigned long long)pArg1->n130 * 16);
    if (pArg1->p128 != &pArg1->n28)
    {
        void* pLocal5 = pArg1->p00;
        sub_000000014365F3D0(pLocal5, pArg1->p128);
    }
    pArg1->p128 = pLocal4;
    pArg1->n134 = nLocal2;
}
