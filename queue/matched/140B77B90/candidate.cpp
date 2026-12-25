// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B77B90;
struct Object_140B77B90_1;
struct Object_140B77B90_2;
struct Object_140B77B90_3;
struct Object_140B77B90_4;
struct Object_140B77B90_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
};
struct Object_140B77B90_3
{
    char _unk0x00[0x11C];
    int an11C[1];                           // 0x11C
    char _unk0x120[0x38];
    Object_140B77B90_2* p158;               // 0x158
};
struct Object_140B77B90_2
{
    int n00;                                // 0x00
    char _unk0x04[0x84];
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    Object_140B77B90_4* p90;                // 0x90
};
struct Object_140B77B90_1
{
    Object_140B77B90* p00;                  // 0x00
    char _unk0x08[0x58];
    int n60;                                // 0x60
};
struct Object_140B77B90
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3F];
    int n70;                                // 0x70
    int n74;                                // 0x74
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B76F60(unsigned char, int, int, void*, void*, void*, int, int);   // 0x0000000140B76F60
bool sub_0000000140B775B0(int, int, void*, void*, void*);   // 0x0000000140B775B0
bool sub_0000000140B77880(int, int, void*, void*, void*);   // 0x0000000140B77880

// 0x0000000140B77B90
void sub_0000000140B77B90(unsigned char nArg1, Object_140B77B90_1* pArg2, Object_140B77B90_3* pArg3)
{
    Object_140B77B90* pLocal1 = pArg2->p00;
    Object_140B77B90_2* pLocal2 = pArg3->p158;
    for (int nLocal3 = 0; nLocal3 < pLocal2->n88; ++nLocal3)
    {
        Object_140B77B90_4* pLocal4 = &pLocal2->p90[nLocal3];
        int nLocal5 = pLocal1->n70 + 1 - pLocal4->n08;
        int nLocal6 = pLocal1->n74 + 1 - pLocal4->n0C;
        if (nLocal5 <= 0 || nLocal6 <= 0)
            continue;
        int nLocal7;
        int nLocal8;
        int nLocal9;
        int nLocal10;
        int nLocal11;
        int nLocal12;
        switch (pLocal2->n00)
        {
        case 2:
            nLocal9 = 0;
            nLocal10 = 0;
            nLocal12 = nLocal10;
            for (; nLocal12 < nLocal6; ++nLocal12)
            {
                for (int nLocal13 = nLocal9; nLocal13 < nLocal5; ++nLocal13)
                {
                    if (sub_0000000140B77880(nLocal13, nLocal12, pArg2, pLocal4, pArg3) && pArg3->an11C[pArg2->n60] < sub_0000000140491090(&pLocal1->n30, 100))
                    {
                        if (pLocal4->n14 == 0)
                        {
                            sub_00000001409A7A00();
#line 630 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
                            D2_ASSERT_FAIL("ptCluster->nSubstitutions");
                            sub_00000001409AC000();
                            exit(-1);
                        }
                        int nLocal14 = 0;
                        int nLocal15 = sub_0000000140491100(&pLocal1->n30, pLocal4->n14);
                        nLocal14 = (pLocal4->n08 + 1) * (nLocal15 + 1);
                        sub_0000000140B76F60(nArg1, nLocal13, nLocal12, pArg2, pLocal4, pArg3, nLocal14, nLocal3);
                    }
                }
            }
            break;
        case 1:
            nLocal7 = 1;
            nLocal8 = 1;
            nLocal11 = nLocal8;
            for (; nLocal11 < nLocal6; ++nLocal11)
            {
                for (int nLocal16 = nLocal7; nLocal16 < nLocal5; ++nLocal16)
                {
                    if (sub_0000000140B775B0(nLocal16, nLocal11, pArg2, pLocal4, pArg3))
                        sub_0000000140B76F60(nArg1, nLocal16, nLocal11, pArg2, pLocal4, pArg3, 0, nLocal3);
                }
            }
        }
    }
}
