// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B4EBF0;
struct Object_140B4EBF0_1;
struct Object_140B4EBF0_2;
struct Object_140B4EBF0_3;
struct Object_140B4EBF0_3
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_140B4EBF0_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_140B4EBF0_2* p30;                // 0x30
};
struct Object_140B4EBF0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x87];
    Object_140B4EBF0_3* p98;                // 0x98
    char _unk0xA0[0x10];
    Object_140B4EBF0* pB0;                  // 0xB0
};
struct Object_140B4EBF0
{
    int n00;                                // 0x00
    char _unk0x04[0x54];
    Object_140B4EBF0_2* p58;                // 0x58
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B4C740(void*);   // 0x0000000140B4C740
void* sub_0000000140B4C960(void*);   // 0x0000000140B4C960

// 0x0000000140B4EBF0
void sub_0000000140B4EBF0(Object_140B4EBF0_1* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140B4EBF0* pLocal1 = pArg1->pB0;
    if (nArg2 == 0)
    {
        sub_00000001409A7A00();
#line 308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
        D2_ASSERT_FAIL("nIdOld");
        sub_00000001409AC000();
        exit(-1);
    }
    if (nArg3 == 0)
    {
        sub_00000001409A7A00();
#line 309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
        D2_ASSERT_FAIL("nIdNew");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pLocal1)
        return;
    if (pLocal1->n00 & 1)
        return;
    Object_140B4EBF0_2* pLocal2 = pLocal1->p58;
    int nLocal3 = 0;
    while (pLocal2)
    {
        if (pLocal2->n28 == nArg2)
        {
            nLocal3 = 1;
            pLocal2->n28 = nArg3;
        }
        pLocal2 = pLocal2->p30;
    }
    if (nLocal3 != 0)
    {
        void* pLocal4 = &pArg1->n10;
        Object_140B4EBF0_1** pLocal5 = (Object_140B4EBF0_1**)sub_0000000140B4C740(pLocal4);
        for (Object_140B4EBF0_1** pLocal6 = (Object_140B4EBF0_1**)sub_0000000140B4C960(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            Object_140B4EBF0_1* pLocal7 = *pLocal5;
            if (pLocal7 == pArg1)
                continue;
            if (pLocal7->p98->n1F8 != pArg1->p98->n1F8)
                continue;
            sub_0000000140B4EBF0(pLocal7, nArg2, nArg3, nArg4);
        }
    }
}
