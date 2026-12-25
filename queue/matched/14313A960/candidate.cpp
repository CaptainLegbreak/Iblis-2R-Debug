// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14313A960;
struct Object_14313A960_1;
struct Object_14313A960_2;
struct sub_0000000142E707A0_Record;
struct Object_14313A960_2
{
    char _unk0x00[0x260];
    unsigned char n260;                     // 0x260
};
struct Object_14313A960_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void* Slot29(void*, void*, void*);
};
struct Object_14313A960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    Object_14313A960_1* p10;                // 0x10
};

bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0

// 0x000000014313A960
void* sub_000000014313A960(Object_14313A960* pArg1, Object_14313A960_2* pArg2, int nArg3)
{
    pArg1->p08 = nullptr;
    pArg1->n10 = nArg3;
    Object_14313A960_1* pLocal1 = sub_0000000142B782F0()->p10;
    void* pLocal2;
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\debug\\debug_surface_view.cpp"
    D2_ASSERT_TEXT(sub_000000014101F7F0((unsigned char*)pLocal1->Slot29(&pLocal2, &pArg2->n260, &pArg1->n00)) || 0, "false");
    return pArg1;
}
