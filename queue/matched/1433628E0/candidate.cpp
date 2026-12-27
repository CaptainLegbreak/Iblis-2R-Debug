// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1433628E0;
struct Object_1433628E0_1;
struct Object_1433628E0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
};
struct Object_1433628E0
{
    char _unk0x00[0x10];
    Object_1433628E0_1* p10;                // 0x10
};

// 0x00000001433628E0
void sub_00000001433628E0(void* pArg1, Object_1433628E0* cmdPool_)
{
    Object_1433628E0* cmdPool = cmdPool_;
    int nLocal2 = cmdPool->p10->Slot8();
#line 4455 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0, "SUCCEEDED(hr)");
}
