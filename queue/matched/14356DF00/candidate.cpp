// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14356DF00;
struct Object_14356DF00
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    int n70;                                // 0x70
    char _unk0x74[0x14];
    void* p88;                              // 0x88
    int n90;                                // 0x90
};

namespace bcString {
void* Data(void*);   // 0x0000000143544910
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_000000014356E010(void*, unsigned char);   // 0x000000014356E010
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014356E460(void*, void*);   // 0x000000014356E460
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014356E4D0(void*, void*);   // 0x000000014356E4D0
bool sub_000000014356E690(void*, int, void*, void*, void*);   // 0x000000014356E690
bool sub_000000014356E740(void*, int, void*, void*, void*);   // 0x000000014356E740

// 0x000000014356DF00
void sub_000000014356DF00(Object_14356DF00* pArg1)
{
#line 94 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_get_size_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n40) < Byte(2), "tactAsyncBuildGetSizeStage::CalculateSize > m_stage");
    pArg1->n40 = 2;
    bool bLocal1 = false;
    if (pArg1->n70 == 0)
        bLocal1 = sub_000000014356E690(pArg1->p88, pArg1->n90, bcString::Data(&pArg1->n48), (void*)sub_000000014356E4D0, pArg1);
    else if (pArg1->n70 == 1)
        bLocal1 = sub_000000014356E740(pArg1->p88, pArg1->n90, bcString::Data(&pArg1->n48), (void*)sub_000000014356E460, pArg1);
    sub_000000014356E010(pArg1, bLocal1);
}
