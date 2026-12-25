// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B3B9F0;
struct Object_140B3BEA0;
struct Object_140B3BEA0_1;
struct Object_140B3BEA0_2;
struct Object_140B3BEA0_3;
struct Object_140B3BEA0_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140B3BEA0_2
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_140B3BEA0_3* p08;                // 0x08
};
struct Object_140B3BEA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    Object_140B3BEA0_2* p18;                // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140B3BEA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    Object_140B3B9F0* p18;                  // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B3B9F0(Object_140B3B9F0*);   // 0x0000000140B3B9F0
void* sub_0000000140B3F820();   // 0x0000000140B3F820

// 0x0000000140B3BEA0
void* sub_0000000140B3BEA0(Object_140B3BEA0* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 1060 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptUnit");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B3BEA0_1* pLocal1 = (Object_140B3BEA0_1*)sub_0000000140B3F820();
    pLocal1->n20 = pArg1->n20;
    pLocal1->n04 = pArg1->n04;
    pLocal1->n00 = pArg1->n00;
    pLocal1->n08 = pArg1->n08 + nArg2;
    pLocal1->n24 = pArg1->n24 + nArg3;
    pLocal1->n28 = pArg1->n28;
    if (pArg1->p18)
    {
        pLocal1->p18 = (Object_140B3BEA0_2*)sub_0000000140B3B9F0(pArg1->p18);
        for (unsigned int nLocal2 = 0; nLocal2 < pLocal1->p18->n00; ++nLocal2)
        {
            pLocal1->p18->p08[(unsigned long long)nLocal2].n04 += nArg2;
            pLocal1->p18->p08[(unsigned long long)nLocal2].n08 += nArg3;
        }
    }
    return pLocal1;
}
