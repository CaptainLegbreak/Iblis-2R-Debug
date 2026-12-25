// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409C3C80;
struct Object_140B41E70_2;
struct Object_140B41E70_4;
struct Object_140B830A0;
struct Object_140B83740;
struct Object_140B3DA00;
struct Object_140B3DA00_1;
struct Object_140B3DA00_2;
struct Object_140B3DA00_3;
struct Object_140B3DA00_4;
struct Object_140B3DA00_5;
struct Object_140B3DA00_6;
struct Object_140B3DA00_7;
struct Object_140B3DA00
{
    char _unk0x00[0x8];
    Object_140B3DA00_2* p08;            // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
};
struct Object_140B3DA00_1
{
    long long _unk0x00[6];
};
struct Object_140B3DA00_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x194];
    int n1A8;                           // 0x1A8
};
struct Object_140B3DA00_3
{
    long long _unk0x00[1024];
};
struct Object_140B3DA00_4
{
    long long _unk0x00[128];
};
struct Object_140B3DA00_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B3DA00_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B3DA00_7
{
    int n00;                            // 0x00
};

void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409C3C80(Object_1409C3C80*);   // 0x00000001409C3C80
void* sub_0000000140B41E70(void*, Object_140B41E70_2*, void*, int, long long, void*, Object_140B41E70_4*);   // 0x0000000140B41E70
void sub_0000000140B42600(unsigned char, void*, void*, void*, void*, unsigned char);   // 0x0000000140B42600
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
void sub_0000000140B830A0(Object_140B830A0*, int, int, void*, int*);   // 0x0000000140B830A0
void sub_0000000140B83740(Object_140B83740*);   // 0x0000000140B83740
extern "C" void exit(int);

// 0x0000000140B3DA00
void* sub_0000000140B3DA00(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    Object_140B3DA00* pLocal1 = (Object_140B3DA00*)pArg3;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 2193 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptRegion");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal2 = pLocal1->n20 / 8 + 1;
    int nLocal3 = pLocal1->n24 / 8 + 1;
    Object_140B3DA00_1 tLocal4;
    sub_00000001409C3C80((Object_1409C3C80*)(&tLocal4));
    if (pLocal1->p08->n10)
    {
        pArg4 = (void*)((long long)pArg4 | 0x80000);
    }
    Object_140B3DA00_4 tLocal6;
    Object_140B3DA00_3 tLocal5;
    sub_0000000140B830A0((Object_140B830A0*)(&tLocal4), nLocal2, nLocal3, &tLocal5, (int*)(&tLocal6));
    sub_0000000140B42600(nArg1, pArg2, &tLocal4, pArg4, pLocal1, nArg5);
    Object_140B3DA00_5* pLocal7 = (Object_140B3DA00_5*)(&pLocal1->n18);
    int nLocal8 = pLocal1->p08->n1A8;
    void* pLocal9 = 0;
    if (nArg5)
    {
        void* pLocal10 = sub_0000000140B818B0(&tLocal4, 0, 0);
        pArg4 = pLocal10;
        pLocal9 = sub_0000000140B41E70(pArg2, (Object_140B41E70_2*)pArg3, pLocal7, nLocal8, (long long)pArg4, (void*)1, 0);
    }
    else
    {
        int nLocal11 = pLocal7->n00 + pLocal7->n08;
        int nLocal12 = pLocal7->n04 + pLocal7->n0C;
        Object_140B3DA00_6 tLocal13;
        tLocal13.n00 = 0;
        tLocal13.n04 = 0;
        tLocal13.n08 = 0;
        tLocal13.n0C = 0;
        void* pLocal14 = 0;
        int nLocal15 = pLocal7->n04;
        int nLocal16 = 0;
        for (; nLocal15 < nLocal12; nLocal15 += 8, ++nLocal16)
        {
            int nLocal17 = pLocal7->n00;
            int nLocal18 = 0;
            for (; nLocal17 < nLocal11; nLocal17 += 8, ++nLocal18)
            {
                tLocal13.n00 = nLocal17;
                tLocal13.n04 = nLocal15;
                int nLocal19 = 8;
                int nLocal20 = nLocal11 - nLocal17;
                tLocal13.n08 = ((Object_140B3DA00_7*)sub_0000000140618580(&nLocal20, &nLocal19))->n00;
                int nLocal21 = 8;
                int nLocal22 = nLocal12 - nLocal15;
                tLocal13.n0C = ((Object_140B3DA00_7*)sub_0000000140618580(&nLocal22, &nLocal21))->n00;
                void* pLocal23 = sub_0000000140B818B0(&tLocal4, nLocal18, nLocal16);
                pArg4 = pLocal23;
                void* pLocal25;
                if (pLocal1->p28)
                {
                    void* pLocal24 = sub_0000000140B818B0(&pLocal1->n30, nLocal18, nLocal16);
                    pLocal25 = pLocal24;
                }
                else
                {
                    pLocal25 = 0;
                }
                pLocal14 = pLocal25;
                if (tLocal13.n08 && tLocal13.n0C)
                {
                    pLocal9 = sub_0000000140B41E70(pArg2, (Object_140B41E70_2*)pArg3, &tLocal13, nLocal8, (long long)pArg4, 0, (Object_140B41E70_4*)pLocal14);
                }
            }
        }
    }
    sub_0000000140B83740((Object_140B83740*)(&tLocal4));
    return pLocal9;
}
