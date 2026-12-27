// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Input;
struct Object_140B8EA70;
struct Object_140B8EA70_1;
struct Object_140B8EA70_2;
struct Origin;
struct Point;
struct Object_140B8EA70_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
};
struct Object_140B8EA70_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Origin
{
    char _unk0x00[0x18];
    Object_140B8EA70* p18;                  // 0x18
    char _unk0x20[0x4];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Input
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
};
struct Point
{
    char _unk0x00[0x18];
};
struct Object_140B8EA70
{
    int n00;                                // 0x00
    char _unk0x04[0xA4];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x47];
    Object_140B8EA70_2 atF0[1];             // 0xF0
    char _unk0x108[0x108];
    Point at210[1];                         // 0x210
    char _unk0x228[0x78];
    Input at2A0[1];                         // 0x2A0
    char _unk0x2B8[0x78];
    int n330;                               // 0x330
};

extern int g_0000000145D013B8[];   // 0x0000000145D013B8
extern int g_0000000145D013D0[];   // 0x0000000145D013D0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
bool sub_0000000140B62500(void*, int, int);   // 0x0000000140B62500
void sub_0000000140B85170(void*, void*, void*);   // 0x0000000140B85170
void sub_0000000140B8E350(Origin*, Input*, Point*);   // 0x0000000140B8E350

// 0x0000000140B8EA70
void sub_0000000140B8EA70(Origin* pArg1)
{
    Object_140B8EA70* pLocal1 = pArg1->p18;
    Object_140B8EA70_1* pLocal2 = (Object_140B8EA70_1*)(&pLocal1->nA8);
    int nLocal3 = -1;
    int nLocal4 = -1;
    if (pLocal1->n00 & 0x10)
        sub_0000000140B85170(pArg1, &nLocal3, &nLocal4);
    if (nLocal3 != -1)
    {
        int nLocal5 = pArg1->n24 + nLocal3 * 8 + 3;
        int nLocal6 = pArg1->n28 + nLocal4 * 8 + 3;
        for (int nLocal7 = 0; nLocal7 < pLocal1->n330; ++nLocal7)
        {
            if (pLocal1->atF0[nLocal7].n00 > nLocal5)
            {
                pLocal1->at2A0[nLocal7].n00 = nLocal5 + 8;
                pLocal1->at2A0[nLocal7].n04 = nLocal6;
                pLocal1->at2A0[nLocal7].n08 = 0;
            }
            else
            {
                pLocal1->at2A0[nLocal7].n00 = nLocal5;
                pLocal1->at2A0[nLocal7].n04 = nLocal6;
                pLocal1->at2A0[nLocal7].n08 = 2;
            }
        }
    }
    else
    {
        for (int nLocal8 = 0; nLocal8 < pLocal1->n330; ++nLocal8)
        {
            if (nLocal8 == 0)
            {
                int nLocal9 = 0;
                int nLocal10 = 0;
                int nLocal11 = 0;
                if (pLocal1->n330 == 1)
                {
                    nLocal9 = pLocal2->n08 / 2;
                    nLocal10 = pLocal2->n0C / 2;
                }
                else
                {
                    for (int nLocal12 = 0; nLocal12 < pLocal1->n330; ++nLocal12)
                    {
                        nLocal9 += pLocal1->atF0[nLocal12].n00 - pArg1->n24;
                        nLocal10 += pLocal1->atF0[nLocal12].n04 - pArg1->n28;
                    }
                    nLocal9 /= pLocal1->n330 << 3;
                    nLocal10 /= pLocal1->n330 << 3;
                }
                int nLocal13 = 0;
                while (nLocal11 < 8 && nLocal13 == 0)
                {
                    for (int nLocal14 = 0; nLocal14 < 4; ++nLocal14)
                    {
                        nLocal3 = nLocal9 + nLocal11 * g_0000000145D013B8[nLocal14];
                        nLocal4 = nLocal10 + nLocal11 * g_0000000145D013D0[nLocal14];
                        if (nLocal3 < 0 || nLocal3 >= pLocal2->n08 || nLocal4 < 0 || nLocal4 >= pLocal2->n0C)
                            continue;
                        if (sub_0000000140B62500(pArg1, nLocal3, nLocal4))
                        {
                            nLocal13 = 1;
                            break;
                        }
                    }
                    ++nLocal11;
                }
                if ((nLocal11 < 8 ? 1 : 0) == 0)
                {
                    sub_00000001409A7A00();
#line 804 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutFlr.cpp"
                    D2_ASSERT_FAIL("nShift < PATH_MAXDESTSHIFT");
                    sub_00000001409AC000();
                    exit(-1);
                }
                pLocal1->at2A0[nLocal8].n00 = pArg1->n24 + nLocal3 * 8 + 3;
                pLocal1->at2A0[nLocal8].n04 = pArg1->n28 + nLocal4 * 8 + 3;
                pLocal1->at2A0[nLocal8].n08 = 4;
            }
            else
            {
                pLocal1->at2A0[nLocal8].n00 = pLocal1->at2A0[0].n00;
                pLocal1->at2A0[nLocal8].n04 = pLocal1->at2A0[0].n04;
                pLocal1->at2A0[nLocal8].n08 = 4;
            }
        }
    }
    for (int nLocal15 = 0; nLocal15 < pLocal1->n330; ++nLocal15)
    {
        sub_0000000140B8E350(pArg1, &pLocal1->at2A0[nLocal15], &pLocal1->at210[nLocal15]);
    }
}
