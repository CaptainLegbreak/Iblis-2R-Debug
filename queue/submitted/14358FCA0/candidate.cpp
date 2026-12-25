// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14358FCA0;
struct Object_14358FCA0_1;
struct Object_14358FCA0_2;
struct Object_14358FCA0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_14358FCA0_1
{
    char _unk0x00[0xA00];
    Object_14358FCA0_2* pA00;               // 0xA00
};
struct Object_14358FCA0
{
    char _unk0x00[0x10];
    Object_14358FCA0_1* p10;                // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x2F];
    unsigned char n70;                      // 0x70
};

void sub_00000001435904B0(void*);   // 0x00000001435904B0

// 0x000000014358FCA0
void sub_000000014358FCA0(Object_14358FCA0* pArg1)
{
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_patch_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n40) < Byte(2), "tactAsyncFilePatchStage::Applying > m_stage");
    pArg1->n40 = 2;
    if (Byte(pArg1->n70) == Byte(3))
    {
        sub_00000001435904B0(pArg1);
        return;
    }
    pArg1->p10->pA00->Slot2((void*)sub_00000001435904B0, pArg1);
}
