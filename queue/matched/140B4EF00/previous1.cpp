// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B4EF00;
struct Object_140B4EF00
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x38];
    void* pB0;                              // 0xB0
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
bool sub_00000001409AF010(void*);   // 0x00000001409AF010
int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380
void* sub_0000000140B4C740(void*);   // 0x0000000140B4C740
void* sub_0000000140B4C960(void*);   // 0x0000000140B4C960
void sub_0000000140B4EDE0(void*, void*, int, int);   // 0x0000000140B4EDE0

// 0x0000000140B4EF00
void sub_0000000140B4EF00(Object_140B4EF00* pArg1)
{
    if ((!sub_00000001409AF010(&pArg1->n10) ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
        D2_ASSERT_FAIL("!ptRoom->ptVisibleRooms.empty()");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal1 = &pArg1->n10;
    Object_140B4EF00** pLocal2 = (Object_140B4EF00**)sub_0000000140B4C740(pLocal1);
    for (Object_140B4EF00** pLocal3 = (Object_140B4EF00**)sub_0000000140B4C960(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140B4EF00* pLocal4 = *pLocal2;
        if (pLocal4 == pArg1)
            continue;
        void* pLocal5 = pLocal4->pB0;
        if (!pLocal5)
            continue;
        if (sub_0000000140A2B380(&pArg1->n68, &pLocal4->n68, 1))
            continue;
        int nLocal6 = pArg1->n68;
        int nLocal7;
        for (; nLocal6 <= pArg1->n68 + pArg1->n70; ++nLocal6)
        {
            nLocal7 = pArg1->n6C;
            sub_0000000140B4EDE0(pArg1, pLocal4, nLocal6, nLocal7);
            nLocal7 = pArg1->n6C + pArg1->n74;
            sub_0000000140B4EDE0(pArg1, pLocal4, nLocal6, nLocal7);
        }
        nLocal7 = pArg1->n6C;
        for (; nLocal7 <= pArg1->n6C + pArg1->n74; ++nLocal7)
        {
            nLocal6 = pArg1->n68;
            sub_0000000140B4EDE0(pArg1, pLocal4, nLocal6, nLocal7);
            nLocal6 = pArg1->n68 + pArg1->n70;
            sub_0000000140B4EDE0(pArg1, pLocal4, nLocal6, nLocal7);
        }
    }
}
