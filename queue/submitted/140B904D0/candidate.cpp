// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B900F0;
struct Object_140B903C0;
struct Object_140B903C0_2;
struct Object_140B903C0_3;
struct Object_140B900F0
{
    Object_140B903C0_3* p00;                // 0x00
};
struct Object_140B903C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B903C0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char* p18;                     // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    Object_140B903C0_3* p28;                // 0x28
    Object_140B903C0_3* p30;                // 0x30
};

extern char g_0000000145D0158C[];   // 0x0000000145D0158C
extern char g_0000000145D01590[];   // 0x0000000145D01590
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int sub_0000000140B07A50(int, int, int, int);   // 0x0000000140B07A50
void* sub_0000000140B900F0(Object_140B900F0*);   // 0x0000000140B900F0
int sub_0000000140B901B0(int, int, int, int);   // 0x0000000140B901B0
int sub_0000000140B90240(void*, int, int);   // 0x0000000140B90240
void* sub_0000000140B90290(unsigned char, unsigned char);   // 0x0000000140B90290
void* sub_0000000140B902D0(void*, void*);   // 0x0000000140B902D0
int sub_0000000140B903C0(Object_140B903C0_2*, Object_140B903C0_3*, int, int, Object_140B903C0*);   // 0x0000000140B903C0

// 0x0000000140B904D0
void* sub_0000000140B904D0(Object_140B900F0* pArg1, int nArg2, Object_140B903C0_2* pArg3, Object_140B903C0* pArg4)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPath.cpp"
        D2_ASSERT_FAIL("ptHeader");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B903C0_3* pLocal1 = pArg1->p00;
    int nLocal2 = pArg4->n00;
    int nLocal3 = pArg4->n04;
    while (pLocal1->n0C != nLocal2 || pLocal1->n10 != nLocal3)
    {
        int nLocal4 = g_0000000145D0158C[(unsigned long long)(unsigned int)pLocal1->n20] + pLocal1->n0C;
        int nLocal5 = g_0000000145D01590[(unsigned long long)(unsigned int)pLocal1->n20] + pLocal1->n10;
        if (!sub_0000000140B903C0(pArg3, pLocal1, nLocal4, nLocal5, pArg4))
        {
            pLocal1 = (Object_140B903C0_3*)sub_0000000140B902D0(pLocal1, pArg1);
            if (!pLocal1)
                return nullptr;
            continue;
        }
        int nLocal6 = sub_0000000140B90240(pLocal1, nLocal4, nLocal5) + pLocal1->n08;
        int nLocal7 = sub_0000000140B901B0(nLocal4, nLocal5, nLocal2, nLocal3);
        int nLocal8 = nLocal6 + nLocal7;
        if (nLocal8 > nArg2)
        {
            pLocal1 = (Object_140B903C0_3*)sub_0000000140B902D0(pLocal1, pArg1);
            if (!pLocal1)
                return nullptr;
            continue;
        }
        if (!pLocal1->p30)
        {
            pLocal1->p30 = (Object_140B903C0_3*)sub_0000000140B900F0(pArg1);
            if (!pLocal1->p30)
                return nullptr;
            pLocal1->p30->p28 = pLocal1;
        }
        pLocal1 = pLocal1->p30;
        pLocal1->n08 = nLocal6;
        pLocal1->n04 = nLocal7;
        pLocal1->n00 = nLocal8;
        pLocal1->n14 = 0;
        unsigned char nLocal9 = (unsigned char)(sub_0000000140B07A50(nLocal4, nLocal5, nLocal2, nLocal3) / 2);
        pLocal1->p18 = (unsigned char*)sub_0000000140B90290(pLocal1->p28->n20, nLocal9);
        pLocal1->n20 = (unsigned char)(*pLocal1->p18 + nLocal9 & 3);
        pLocal1->n0C = nLocal4;
        pLocal1->n10 = nLocal5;
    }
    return pLocal1;
}
