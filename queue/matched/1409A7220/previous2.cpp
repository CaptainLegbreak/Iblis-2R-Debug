// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409A7220;
struct Object_1409A7220_1;
struct Object_1409A7220_2;
struct D2SkillStrc;
struct D2DrlgStrc;
struct Object_1409A7220_2
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_1409A7220_1
{
    char _unk0x00[0xC];
    int an0C[1];                            // 0x0C
    char _unk0x10[0x8];
    int an18[1];                            // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_1409A7220
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x1D3];
    int n1F8;                               // 0x1F8
};
struct D2DrlgStrc
{
    char _unk0x00[0x850];
    unsigned char nDifficulty;          // 0x850
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409A8770(D2DrlgStrc*, D2SkillStrc*);   // 0x00000001409A8770
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830

// 0x00000001409A7220
void sub_00000001409A7220(unsigned char nArg1, D2DrlgStrc* pArg2, D2SkillStrc* pArg3)
{
    Object_1409A7220* pLocal1 = (Object_1409A7220*)(&pArg3->n24);
    Object_1409A7220_1* pLocal2 = (Object_1409A7220_1*)sub_00000001409AF830(nArg1, pArg3->n1F8);
    int nLocal3 = pLocal2->n2C;
    int nLocal4 = 0;
    int nLocal5 = 0;
    pLocal1->n08 = pLocal2->an0C[(unsigned long long)(unsigned int)pArg2->nDifficulty];
    pLocal1->n0C = pLocal2->an18[(unsigned long long)(unsigned int)pArg2->nDifficulty];
    if (nLocal3 != 0)
    {
        if (!pArg2)
        {
            sub_00000001409A7A00();
#line 1026 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
            D2_ASSERT_FAIL("ptDrlg");
            sub_00000001409AC000();
            exit(-1);
        }
        Object_1409A7220_2* pLocal6 = (Object_1409A7220_2*)sub_00000001409A68D0(nArg1, pArg2, nLocal3);
        nLocal4 = pLocal6->n24;
        nLocal5 = pLocal6->n28;
    }
    pLocal1->n00 = nLocal4 + pLocal2->n24;
    pLocal1->n04 = nLocal5 + pLocal2->n28;
    sub_00000001409A8770(pArg2, pArg3);
}
