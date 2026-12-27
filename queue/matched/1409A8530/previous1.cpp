// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409A8530;
struct Object_1409A8530_1;
struct Object_1409A8530_1
{
    char _unk0x00[0x10];
    Object_1409A8530* p10;                  // 0x10
    char _unk0x18[0x1F0];
    int an208[1];                           // 0x208
    char _unk0x20C[0x20];
    int an22C[1];                           // 0x22C
    char _unk0x230[0x20];
    int n250;                               // 0x250
};
struct Object_1409A8530
{
    char _unk0x00[0x50];
    Object_1409A8530* p50;                  // 0x50
    int n58;                                // 0x58
    char _unk0x5C[0xC];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
int sub_0000000140B39FB0(unsigned char, void*, unsigned char);   // 0x0000000140B39FB0

// 0x00000001409A8530
void sub_00000001409A8530(unsigned char nArg1, Object_1409A8530_1* pArg2)
{
    Object_1409A8530* pLocal1 = pArg2->p10;
    int nLocal2 = 0;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    while (pLocal1)
    {
        if (pLocal1->n58 & 0x30000)
            nLocal2 = 1;
        if (pLocal1->n58 & 0xFF0 && nLocal2 == 0)
        {
            int nLocal3 = 16;
            for (unsigned char nLocal4 = 0; nLocal3 & 0xFF0; ++nLocal4)
            {
                int nLocal5;
                if (pLocal1->n58 & nLocal3 && (nLocal5 = sub_0000000140B39FB0(nArg1, pArg2, nLocal4)) != -1)
                {
                    nLocal2 = 1;
                    break;
                }
                nLocal3 <<= 1;
            }
        }
        if (nLocal2 != 0)
        {
            nLocal2 = 0;
            if ((pArg2->n250 < 9 ? 1 : 0) == 0)
            {
                sub_00000001409A7A00();
#line 738 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
                D2_ASSERT_FAIL("ptDrlgLevel->tDontSpawn.nSize < MAX_DONTSPAWN_SIZE");
                sub_00000001409AC000();
                exit(-1);
            }
            int* pLocal6 = &pArg2->an208[pArg2->n250];
            int* pLocal7 = &pArg2->an22C[pArg2->n250];
            *pLocal6 = pLocal1->n70 / 2 + pLocal1->n68;
            *pLocal7 = pLocal1->n74 / 2 + pLocal1->n6C;
            sub_00000001409D1630(pLocal6, pLocal7);
            ++pArg2->n250;
        }
        pLocal1 = pLocal1->p50;
    }
}
