// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct D2DrlgLevelStrc
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
    char _unk0x68[0x14];
    int n7C;                                // 0x7C
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_00000001409AD7F0(unsigned char, void*);   // 0x00000001409AD7F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B3DE80(unsigned char, void*);   // 0x0000000140B3DE80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B70410(unsigned char, void*);   // 0x0000000140B70410
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409AD400
void* sub_00000001409AD400(unsigned char nArg1, D2DrlgLevelStrc* pArg2)
{
    if (!(pArg2->n58 & 0x1000000))
        sub_0000000140B70410(nArg1, pArg2);
    if (!(pArg2->n58 & 0x2000000) && pArg2->n7C == 2)
        sub_0000000140B3DE80(nArg1, pArg2);
    if (!(pArg2->n58 & 0x100000))
        sub_00000001409AD7F0(nArg1, pArg2);
    if (!pArg2->p60)
    {
        sub_00000001409A7A00();
#line 587 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("ptRoom->hRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    return pArg2->p60;
}
