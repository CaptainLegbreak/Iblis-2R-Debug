// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1433626E0;
struct Object_1433626E0_1;
struct Object_1433626E0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void* Slot8();
    virtual int Slot9(void*, void*);
};
struct Object_1433626E0
{
    char _unk0x00[0x10];
    Object_1433626E0_1* p10;                // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void* sub_0000000140396220(void*);   // 0x0000000140396220
void sub_00000001433757C0(void*);   // 0x00000001433757C0
extern "C" __declspec(dllimport) int WaitForSingleObjectEx(void*, int, int);

// 0x00000001433626E0
bool sub_00000001433626E0(void* pArg1, Object_1433626E0* pArg2, void* pArg3)
{
    Object_1433626E0* pLocal1 = pArg2;
    Object_1433626E0_1* pLocal2 = pLocal1->p10;
    void* pLocal3 = pLocal2->Slot8();
    if (pLocal3 < pLocal1->p20)
    {
        int nLocal4 = pLocal2->Slot9(pLocal1->p20, pLocal1->p18);
#line 4399 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
        D2_ASSERT_TEXT(nLocal4 >= 0, "SUCCEEDED(hr)");
        if (0)
            sub_00000001433757C0(&nLocal4);
        int nLocal5 = WaitForSingleObjectEx(pLocal1->p18, (int)sub_0000000140396220(pArg3), 0);
        return nLocal5 == 0;
    }
    return true;
}
