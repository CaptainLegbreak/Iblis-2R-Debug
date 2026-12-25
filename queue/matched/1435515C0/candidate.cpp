// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435515C0;
struct Object_1435515C0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x6B];
    unsigned char nBC;                      // 0xBC
};

void sub_0000000143552550(void*);   // 0x0000000143552550
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143552CD0(void*, unsigned char);   // 0x0000000143552CD0

// 0x00000001435515C0
void sub_00000001435515C0(Object_1435515C0* pArg1)
{
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n50) == Byte(1), "m_stage == tactAsyncFileReadStage::PreparedForBatch");
    if (Byte(pArg1->nBC) != Byte(0))
    {
        sub_0000000143552CD0(pArg1, pArg1->nBC);
        return;
    }
    sub_0000000143552550(pArg1);
}
