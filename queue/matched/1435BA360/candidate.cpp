// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1435BA360;
struct Object_1435BA360
{
    char _unk0x00[0x48];
    E8 n48;                             // 0x48
    char _unk0x49[0x67];
    int nB0;                            // 0xB0
    char _unk0xB4[0x94];
    unsigned int n148;                  // 0x148
    char _unk0x14C[0x34];
    unsigned int n180;                  // 0x180
};

struct Object_1435B57F0
{
    void sub_00000001435B57F0(unsigned char);   // 0x00000001435B57F0
    void* _unk0x00[1];
};

// 0x00000001435BA360
void sub_00000001435BA360(Object_1435BA360* pArg1)
{
#line 1368 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg1->n48 == (E8)7, "m_stage == tactAsyncBatchMakeResidentStage::WaitingForFileBatch");
    if (pArg1->n148 > 0 || pArg1->n180 > 0)
    {
        return;
    }
    ++pArg1->nB0;
    ((Object_1435B57F0*)pArg1)->sub_00000001435B57F0(6);
}
