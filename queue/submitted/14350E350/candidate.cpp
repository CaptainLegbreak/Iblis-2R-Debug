// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14350E350;
struct Object_14350E350
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* _unk0x20[1];
};

int sub_000000014350E250(void*, void*);   // 0x000000014350E250
int sub_000000014350E2B0(void*, void*, unsigned int);   // 0x000000014350E2B0
int sub_00000001437EFEE0(void*, void*, void*, void*, void*, void*);   // 0x00000001437EFEE0

// 0x000000014350E350
int sub_000000014350E350(void* pArg1, int* pArg2, void* pArg3, int nArg4)
{
    Object_14350E350 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.n08 = 0;
    tLocal1.n0C = *pArg2;
    tLocal1.p10 = pArg3;
    tLocal1.n18 = 0;
    tLocal1.n1C = nArg4;
    int nLocal2 = sub_00000001437EFEE0((void*)sub_000000014350E250, &tLocal1, (void*)sub_000000014350E2B0, &tLocal1, nullptr, nullptr);
    if (nLocal2 != 0)
    {
#line 1113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
        D2_ASSERT_FAIL("Bad Pkware data");
        return 0;
    }
    *pArg2 = tLocal1.n08;
    return 1;
}
