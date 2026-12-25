// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B64150;
struct Object_140B64150_1;
struct Object_140B64150_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
};
struct Object_140B64150
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    Object_140B64150_1* p18;                // 0x18
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B64150
int sub_0000000140B64150(Object_140B64150* pArg1, int nArg2, int nArg3)
{
    if ((pArg1->n00 == 3 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->eDrlgType == DRLG_TYPE_OUTDOOR");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B64150_1* pLocal1 = pArg1->p18;
    long long nLocal2 = (long long)sub_0000000140B818B0(&pLocal1->n58, nArg2, nArg3);
    if (!(nLocal2 & 0x200))
        return 0;
    void* pLocal3 = sub_0000000140B818B0(&pLocal1->n08, nArg2, nArg3);
    int nLocal4 = (int)pLocal3;
    return nLocal4;
}
