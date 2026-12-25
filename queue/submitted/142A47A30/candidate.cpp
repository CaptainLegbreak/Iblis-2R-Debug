// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A3D430;
struct Object_142A3D430
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(int, void*, void*);
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

bool sub_0000000142A3D430(Object_142A3D430*);   // 0x0000000142A3D430

// 0x0000000142A47A30
void sub_0000000142A47A30(Object_142A3D430* pArg1, int nArg2)
{
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\include\\bsCore\\bsDataStore.h"
    D2_ASSERT_TEXT(!sub_0000000142A3D430(pArg1), "!IsFinal()");
    pArg1->Slot4(nArg2, &pArg1->n08, &pArg1->n10);
}
