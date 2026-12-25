// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B76C30;
struct Object_140B76C30_1;
struct Object_140B76C30_2;
struct Object_140B76C30_3;
struct Object_140B76C30_4;
struct Object_140B76C30_4
{
    char _unk0x00[0x18];
};
struct Object_140B76C30_3
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    char _unk0x48[0x110];
    Object_140B76C30_2* p158;               // 0x158
};
struct Object_140B76C30_2
{
    int n00;                                // 0x00
    char _unk0x04[0x84];
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    Object_140B76C30_4* p90;                // 0x90
};
struct Object_140B76C30_1
{
    Object_140B76C30* p00;                  // 0x00
    char _unk0x08[0x1C];
    int n24;                                // 0x24
};
struct Object_140B76C30
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
bool sub_0000000140B76710(unsigned char, void*, void*, void*);   // 0x0000000140B76710

// 0x0000000140B76C30
void sub_0000000140B76C30(unsigned char nArg1, Object_140B76C30_1* pArg2, Object_140B76C30_3* pArg3)
{
    Object_140B76C30* pLocal1 = pArg2->p00;
    Object_140B76C30_2* pLocal2 = pArg3->p158;
    int nLocal3 = pLocal2->n88;
    int nLocal4 = 0;
    if ((pLocal2->n00 == 2 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 305 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
        D2_ASSERT_FAIL("ptFile->eType == PRESET_FILE_SUBSTITION_GROUP");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pLocal2->n88 == 0)
        return;
    if (pArg2->n24 == -1)
        pArg2->n24 = 62;
    if (pArg3->n44 == 0)
        nLocal4 = sub_0000000140491100(&pLocal1->n1E4, nLocal3);
    for (int nLocal5 = 0; nLocal5 < nLocal3; ++nLocal5)
    {
        int nLocal6;
        int nLocal7;
        if ((nLocal6 = (nLocal7 = (nLocal5 + nLocal4) % nLocal3, sub_0000000140B76710(nArg1, pArg2, pArg3, &pLocal2->p90[nLocal7]))) != 0 && pArg3->n44 == 0)
            break;
    }
}
