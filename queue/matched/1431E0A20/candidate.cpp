// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1431E0A20;
struct Object_1431E0A20_1;
struct Object_1431E71B0;
struct Object_1431E0A20_1
{
    char _unk0x00[0x30];
};
struct Object_1431E0A20
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    int n30;                                // 0x30
    char _unk0x34[0xC];
    Object_1431E0A20_1 t40;                 // 0x40
};

void sub_00000001431E6D30(void*, void*);   // 0x00000001431E6D30
void sub_00000001431E6E50(void*);   // 0x00000001431E6E50
void* sub_00000001431E71B0(Object_1431E71B0*, unsigned int);   // 0x00000001431E71B0

// 0x00000001431E0A20
void sub_00000001431E0A20(Object_1431E0A20* pArg1, void* pArg2)
{
#line 369 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_inertialization.cpp"
    D2_ASSERT_TEXT(pArg1->n00 == 2, "m_state == State::CaptureCurrent");
    void* pLocal1 = &pArg1->n18;
    sub_00000001431E6D30(pLocal1, pArg2);
    sub_00000001431E6E50(&pArg1->n18);
    void* pLocal2 = &pArg1->n18;
    pArg1->t40 = *(Object_1431E0A20_1*)sub_00000001431E71B0((Object_1431E71B0*)pLocal2, pArg1->n30);
    pArg1->n00 = 3;
}
