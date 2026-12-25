// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435573A0;
struct Object_14355EFC0;
struct Object_1435573A0
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x97];
    unsigned char n1C8;                     // 0x1C8
};
struct Object_14355EFC0
{
    void sub_000000014355EFC0(unsigned int);   // 0x000000014355EFC0
};

void* sub_000000014355C970(void*, unsigned int);   // 0x000000014355C970
void sub_000000014355EF80(void*, void*);   // 0x000000014355EF80
bool sub_000000014355F2B0(void*);   // 0x000000014355F2B0
int sub_000000014355F4A0(void*);   // 0x000000014355F4A0
int sub_000000014355F4C0(void*);   // 0x000000014355F4C0

// 0x00000001435573A0
void sub_00000001435573A0(Object_1435573A0* pArg1, void* pArg2)
{
#line 1425 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(!sub_000000014355F2B0(&pArg1->n1C8), "!m_contextPtrs.IsEmpty()");
#line 1426 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355F4C0(&pArg1->n1C8) == sub_000000014355F4A0(&pArg1->n130), "m_contextPtrs.Size() == m_contextPool.Size()");
    unsigned char found = 0;
    for (unsigned int nLocal1 = 0; nLocal1 < sub_000000014355F4C0(&pArg1->n1C8); ++nLocal1)
    {
        if (pArg2 == *(void**)sub_000000014355C970(&pArg1->n1C8, nLocal1))
        {
            found = 1;
            ((Object_14355EFC0*)(&pArg1->n1C8))->sub_000000014355EFC0(nLocal1);
            break;
        }
    }
#line 1443 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT(found);
    sub_000000014355EF80(&pArg1->n130, pArg2);
}
