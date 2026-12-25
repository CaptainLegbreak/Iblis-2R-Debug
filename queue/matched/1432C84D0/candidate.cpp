// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1432C84D0;
struct Object_1432C84D0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual int Slot7(void*);
};

void* sub_00000001432C8560(void*, unsigned char);   // 0x00000001432C8560

// 0x00000001432C84D0
int sub_00000001432C84D0(void* pArg1, void* pArg2, unsigned char nArg3)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api_backend.cpp"
    D2_ASSERT_TEXT(Byte(nArg3) < Byte(9), "api < pmApi::Count");
    Object_1432C84D0* pLocal1 = (Object_1432C84D0*)sub_00000001432C8560(pArg1, nArg3);
    if (pLocal1)
        return pLocal1->Slot7(pArg2);
    return 0;
}
