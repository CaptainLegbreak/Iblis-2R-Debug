// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14353B350;
struct Object_14353B350_1;
struct Object_14353B350_1
{
    char _unk0x00[0x20];
};
struct Object_14353B350
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned int n50;                       // 0x50
};

void* sub_0000000143544970(void*);   // 0x0000000143544970
bool sub_0000000143546380(void*);   // 0x0000000143546380
namespace bcString {
void* Size(void*);   // 0x00000001435471D0
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_0000000143548CD0(void*);   // 0x0000000143548CD0
void* sub_0000000143548F90(void*);   // 0x0000000143548F90

// 0x000000014353B350
int sub_000000014353B350(Object_14353B350* pArg1, long long nArg2)
{
    long long nLocal1 = nArg2;
    void* pLocal2 = &pArg1->n38;
    Object_14353B350_1* pLocal3 = (Object_14353B350_1*)sub_0000000143548CD0(pLocal2);
    for (Object_14353B350_1* pLocal4 = (Object_14353B350_1*)sub_0000000143548F90(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14353B350_1* pLocal5 = pLocal3;
        unsigned int nLocal6 = (int)(long long)bcString::Size(pLocal5) + 1;
#line 338 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp"
        D2_ASSERT_TEXT(!sub_0000000143546380(pLocal5), "!eSpec.IsEmpty()");
        memcpy((void*)nLocal1, sub_0000000143544970(pLocal5), nLocal6);
        nLocal1 = nLocal1 + (unsigned long long)nLocal6;
    }
#line 342 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp"
    D2_ASSERT_TEXT(nLocal1 - nArg2 == (unsigned long long)pArg1->n50, "eSpecTableP - eSpecTable == ptrdiff_t(m_eSpecTableSize)");
    return pArg1->n50;
}
