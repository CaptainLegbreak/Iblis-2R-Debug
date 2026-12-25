// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Material;
struct Object_143171E60;
struct Object_14317B170;
struct Object_143171E60
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x97];
    unsigned char nB0;                      // 0xB0
};
struct Material
{
    void Destroy();   // 0x000000014315E430
};

extern char g_0000000147F17850[];   // 0x0000000147F17850
void* sub_0000000143178080(void*, void*);   // 0x0000000143178080
void sub_00000001431789D0(void*);   // 0x00000001431789D0
void sub_00000001431789F0(void*);   // 0x00000001431789F0
void* sub_0000000143178C10(void*, void*);   // 0x0000000143178C10
bool sub_00000001431791A0(void*);   // 0x00000001431791A0
void* sub_00000001431792B0(void*);   // 0x00000001431792B0
bool sub_000000014317B170(Object_14317B170*);   // 0x000000014317B170
void sub_000000014317E3B0(void*);   // 0x000000014317E3B0

// 0x0000000143171E60
void sub_0000000143171E60(Object_143171E60* pArg1)
{
    pArg1->p00 = g_0000000147F17850;
#line 595 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT(!sub_00000001431791A0(&pArg1->n10) || sub_000000014317B170((Object_14317B170*)sub_00000001431792B0(&pArg1->n10)), "m_material->IsReady()");
    sub_000000014317E3B0(&pArg1->nB0);
    sub_000000014317E3B0(&pArg1->n18);
    if (sub_00000001431791A0(&pArg1->n10))
    {
        ((Material*)sub_00000001431792B0(&pArg1->n10))->Destroy();
        void* pLocal1;
        sub_0000000143178080(&pLocal1, nullptr);
        sub_0000000143178C10(&pArg1->n10, &pLocal1);
        sub_00000001431789F0(&pLocal1);
    }
    sub_00000001431789D0(&pArg1->nB0);
    sub_00000001431789D0(&pArg1->n18);
    sub_00000001431789F0(&pArg1->n10);
}
