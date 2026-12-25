// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435B8350;
struct Object_1435B8350_1;
struct Object_1435B8350_1
{
    void* _unk0x00[3];
};
struct Object_1435B8350
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void sub_00000001435B83E0(void*, void*);   // 0x00000001435B83E0
void sub_00000001435C42D0(void*);   // 0x00000001435C42D0
void* sub_00000001435C7D80(void*, void*);   // 0x00000001435C7D80

// 0x00000001435B8350
void sub_00000001435B8350(Object_1435B8350** pArg1)
{
    Object_1435B8350** pLocal1 = pArg1;
    Object_1435B8350* pLocal2 = *pLocal1;
    Object_1435B8350_1 tLocal3;
    sub_00000001435C7D80(pLocal2, &tLocal3);
#line 890 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(Byte(pLocal2->n48) == Byte(4), "self->m_stage == tactAsyncBatchMakeResidentStage::WaitingForPatchBatch");
    sub_00000001435C42D0(&tLocal3);
    sub_00000001435B83E0(pLocal2, pLocal1);
}
