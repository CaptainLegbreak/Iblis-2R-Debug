// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142D85EE0;
struct Object_142D85EE0_1;
struct Object_142D85EE0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};
struct Object_142D85EE0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
    virtual void Slot3(void*);
};

void* sub_0000000142D92FA0(void*, void*, void*, unsigned char);   // 0x0000000142D92FA0
void sub_0000000142D933E0(void*);   // 0x0000000142D933E0
void* sub_0000000142D942B0(void*);   // 0x0000000142D942B0
bool sub_0000000142D943F0(void*);   // 0x0000000142D943F0
void* sub_0000000142D94740(void*);   // 0x0000000142D94740
void sub_0000000142D94A30(void*, void*);   // 0x0000000142D94A30

// 0x0000000142D85EE0
void sub_0000000142D85EE0(void* pArg1, void* pArg2)
{
#line 935 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
    D2_ASSERT_TEXT(!sub_0000000142D942B0(pArg1), "Impl() == nullptr");
    Object_142D85EE0* pLocal1 = (Object_142D85EE0*)sub_0000000142D942B0(pArg2);
    if (!pLocal1)
    {
        sub_0000000142D94740(pArg1);
        return;
    }
    Object_142D85EE0_1 tLocal2;
    pLocal1->Slot2(&tLocal2);
    if (tLocal2.n10 && (tLocal2.p00 <= (void*)264 && tLocal2.p08 <= (void*)8 || !sub_0000000142D943F0(pArg2)))
    {
        void* pLocal3 = sub_0000000142D92FA0(pArg1, tLocal2.p00, tLocal2.p08, 1);
        pLocal1->Slot3(pLocal3);
        sub_0000000142D933E0(pArg2);
    }
    else
    {
#line 950 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
        D2_ASSERT_TEXT(sub_0000000142D943F0(pArg2), "x.IsDynamic()");
        sub_0000000142D94A30(pArg1, sub_0000000142D942B0(pArg2));
        sub_0000000142D94A30(pArg2, nullptr);
    }
    sub_0000000142D94740(pArg1);
}
