// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B62BA0;
struct Object_140B62BA0_1;
struct Owner_1402BC040;
struct Object_140B62BA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B62BA0
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
};
struct Owner_1402BC040
{
    char _unk0x00[0x18];
    Object_140B62BA0* p18;                  // 0x18
    char _unk0x20[0x4];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x1B8];
    unsigned char n1E4;                     // 0x1E4
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
bool sub_0000000140B62580(unsigned char, void*, int, int, int, int, int);   // 0x0000000140B62580
void sub_0000000140B629A0(unsigned char, Owner_1402BC040*, int, int, int, int, bool);   // 0x0000000140B629A0

// 0x0000000140B62BA0
int sub_0000000140B62BA0(unsigned char nArg1, Owner_1402BC040* pArg2, Object_140B62BA0_1* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    Object_140B62BA0* pLocal1 = pArg2->p18;
    int nLocal2 = pArg2->n24;
    int nLocal3 = pArg2->n28;
    int nLocal4 = pLocal1->nB0 - 2;
    int nLocal5 = pLocal1->nB4 - 2;
    int nLocal6 = sub_0000000140491100(&pArg2->n1E4, nLocal4);
    int nLocal7 = sub_0000000140491100(&pArg2->n1E4, nLocal5);
    int nLocal8 = pArg3->n08 / 2 + pArg3->n00;
    int nLocal9 = pArg3->n0C / 2 + pArg3->n04;
    int nLocal10 = 0;
    int nLocal11 = -1;
    int nLocal12 = -1;
    for (int nLocal13 = 0; nLocal13 <= nLocal5; ++nLocal13)
    {
        for (int nLocal14 = 0; nLocal14 <= nLocal4; ++nLocal14)
        {
            int nLocal15 = (nLocal14 + nLocal6) % nLocal4 + 1;
            int nLocal16 = (nLocal13 + nLocal7) % nLocal5 + 1;
            if (sub_0000000140B62580(nArg1, pArg2, nLocal15, nLocal16, nArg4, nArg6, nArg7))
            {
                int nLocal17 = sub_000000014041DF40(nLocal2 + nLocal15 * 8 + 4 - nLocal8);
                int nLocal18 = sub_000000014041DF40(nLocal3 + nLocal16 * 8 + 4 - nLocal9);
                int nLocal19 = nLocal17 > nLocal18 ? (nLocal18 + nLocal17 * 2) / 2 : (nLocal17 + nLocal18 * 2) / 2;
                if (nLocal10 < nLocal19)
                {
                    nLocal10 = nLocal19;
                    nLocal11 = nLocal15;
                    nLocal12 = nLocal16;
                }
            }
        }
    }
    if (nLocal11 != -1 && nLocal12 != -1)
    {
        sub_0000000140B629A0(nArg1, pArg2, nLocal11, nLocal12, nArg4, nArg5, false);
        return 1;
    }
    if (0 != 1)
    {
        sub_00000001409A7A00();
#line 409 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_ASSERT_FAIL("FALSE");
        sub_00000001409AC000();
        exit(-1);
    }
    return 0;
}
