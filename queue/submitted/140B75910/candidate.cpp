// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B75910;
struct Object_140B75910_1;
struct Object_140B75910_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x57];
    int n88;                                // 0x88
};
struct Object_140B75910
{
    int n00;                                // 0x00
    char _unk0x04[0x44];
    int n48;                                // 0x48
    char _unk0x4C[0xD0];
    int an11C[1];                           // 0x11C
    char _unk0x120[0x1D0];
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AFD00(unsigned char, int);   // 0x00000001409AFD00

// 0x0000000140B75910
int sub_0000000140B75910(unsigned char nArg1, Object_140B75910_1* pArg2, int nArg3, int nArg4)
{
    if (nArg3 == -1 || nArg4 == -1)
        return 0;
    Object_140B75910* pLocal1 = (Object_140B75910*)sub_00000001409AFD00(nArg1, nArg3);
    int nLocal2 = 0;
    int nLocal3 = 0;
    if ((pLocal1->n00 == nArg3 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 890 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
        D2_ASSERT_FAIL("ptTileSub->nType == nSubType");
        sub_00000001409AC000();
        exit(-1);
    }
    while (pLocal1->n00 == nArg3)
    {
        int nLocal4;
        if ((nLocal4 = sub_0000000140491090(&pArg2->n30, 100)) < pLocal1->an11C[nArg4])
        {
            nLocal2 |= 1 << nLocal3;
            pArg2->n88 |= pLocal1->n48;
        }
        ++nLocal3;
        ++pLocal1;
    }
    return nLocal2;
}
