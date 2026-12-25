// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143EF80A0;
struct Object_143EF80A0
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
    virtual bool Slot18(void*);
    char _unk0x08[0x868];
    unsigned char n870;                     // 0x870
};

void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_0000000143EF92D0(void*, void*);   // 0x0000000143EF92D0

// 0x0000000143EF80A0
void* sub_0000000143EF80A0(Object_143EF80A0* pArg1, void* pArg2, void* pArg3)
{
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleCategoryListItem.cpp"
    D2_ASSERT_TEXT(pArg1->Slot18(pArg3), "IsElementFocusable(elementIndex)");
    void* pLocal1 = &pArg1->n870;
    void* pLocal2 = *(void**)sub_0000000143EF92D0(pLocal1, (void*)(long long)(int)pArg3);
    sub_000000014069E3F0(pLocal2, pArg2);
    return pArg2;
}
