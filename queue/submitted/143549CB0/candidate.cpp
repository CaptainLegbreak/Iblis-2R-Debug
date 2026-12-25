// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_143549CB0)(void*, void*, void*);
struct Object_143549CB0;
struct Object_143549CB0_1;
struct Object_143549CB0_2;
struct Object_143549CB0_3;
struct Object_143549CB0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3();
};
struct Object_143549CB0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143549CB0_1
{
    void* _unk0x00[3];
};
struct Object_143549CB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    bool b08;                               // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    Fn_143549CB0 p10;                       // 0x10
    void* p18;                              // 0x18
};

void sub_0000000143530EA0(void*);   // 0x0000000143530EA0
bool sub_0000000143531570(void*);   // 0x0000000143531570
void* sub_0000000143531690(void*);   // 0x0000000143531690
void* sub_0000000143533140(void*, void*, void*);   // 0x0000000143533140
bool sub_000000014354A570(void*);   // 0x000000014354A570
void sub_00000001437AC9B0(void*);   // 0x00000001437AC9B0

// 0x0000000143549CB0
void sub_0000000143549CB0(Object_143549CB0* pArg1, Object_143549CB0_2* pArg2, void* pArg3)
{
    Object_143549CB0* pLocal1 = pArg1;
    Object_143549CB0_1 tLocal2;
    sub_0000000143533140(&pArg2->n08, &tLocal2, pArg3);
#line 110 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async.cpp"
    D2_ASSERT_TEXT(sub_0000000143531570(&tLocal2), "state");
    pLocal1->b08 = sub_000000014354A570(sub_0000000143531690(&tLocal2));
    Object_143549CB0_3* pLocal3 = (Object_143549CB0_3*)sub_0000000143531690(&tLocal2);
    pLocal1->n0C = pLocal3->Slot3();
    sub_0000000143530EA0(&tLocal2);
    if (pLocal1->p10)
        pLocal1->p10(pLocal1->p18, pArg2, pArg3);
    sub_00000001437AC9B0(&pLocal1->n00);
}
