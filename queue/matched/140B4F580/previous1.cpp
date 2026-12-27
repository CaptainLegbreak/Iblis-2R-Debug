// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B82960;
struct Object_140B4F580;
struct Object_140B4F580_1;
struct Object_140B4F580_2;
struct Object_140B4F580
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
};
struct Object_140B4F580_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    void* p58;                          // 0x58
};
struct Object_140B4F580_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B505C0(void*);   // 0x0000000140B505C0
void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
void sub_0000000140B82960(Object_140B82960*, int, int);   // 0x0000000140B82960
void* sub_0000000141A00380();   // 0x0000000141A00380
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" void exit(int);

// 0x0000000140B4F580
void sub_0000000140B4F580(Object_140B4F580* pArg1, Object_140B4F580_1* pArg2, int nArg3)
{
    sub_0000000140B82960((Object_140B82960*)(&pArg2->n30), pArg1->n70 + 1, pArg1->n74 + 1);
    int nLocal1 = pArg1->n70 + 1;
    int nLocal2 = pArg1->n74 + 1;
    int nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        int nLocal4 = 0;
        for (; nLocal4 < nLocal1; ++nLocal4)
        {
            void* pLocal5 = sub_0000000140B818B0(&pArg2->n08, nLocal4, nLocal3);
            void* pLocal6 = pLocal5;
            int nLocal7 = (int)((long long)pLocal6 & 0xFFFFFFF);
            void* pLocal8 = sub_0000000140B818B0(&pArg2->n30, nLocal4, nLocal3);
            Object_140B4F580_2* pLocal9 = (Object_140B4F580_2*)pLocal8;
            if (pLocal9)
            {
                continue;
            }
            bool nLocal10 = ((long long)pLocal6 & 0x20000000) == 0x20000000;
            pLocal9 = (Object_140B4F580_2*)sub_0000000140B505C0(sub_0000000141A00380());
            pLocal9->n28 = nLocal7;
            pLocal9->n20 = nLocal10;
            pLocal9->p30 = pArg2->p58;
            pArg2->p58 = pLocal9;
            pLocal9->n00 = nLocal4;
            pLocal9->n04 = nLocal3;
            int nLocal11 = nLocal4;
            for (; nLocal11 < nLocal1; ++nLocal11)
            {
                void* pLocal12;
                if (nLocal7 != (int)((long long)(pLocal12 = sub_0000000140B818B0(&pArg2->n08, nLocal11, nLocal3)) & 0xFFFFFFF))
                {
                    break;
                }
                void* pLocal13 = sub_0000000140B818B0(&pArg2->n30, nLocal11, nLocal3);
                if (pLocal13)
                {
                    break;
                }
            }
            if ((nLocal11 > 0) == false)
            {
                sub_00000001409A7A00();
#line 577 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
                D2_ASSERT_FAIL("nTempX > 0");
                sub_00000001409AC000();
                exit(-1);
            }
            pLocal9->n08 = nLocal11;
            unsigned char nLocal14 = 0;
            int nLocal15 = nLocal3;
            for (; !nLocal14 && nLocal15 < nLocal2; ++nLocal15)
            {
                nLocal11 = nLocal4;
                for (; nLocal11 < pLocal9->n08; ++nLocal11)
                {
                    void* pLocal17;
                    void* pLocal16;
                    if (nLocal7 != (int)((long long)(pLocal16 = sub_0000000140B818B0(&pArg2->n08, nLocal11, nLocal15)) & 0xFFFFFFF) || (pLocal17 = sub_0000000140B818B0(&pArg2->n30, nLocal11, nLocal15), pLocal17))
                    {
                        nLocal14 = 1;
                        --nLocal15;
                        break;
                    }
                }
            }
            if ((nLocal15 > 0) == false)
            {
                sub_00000001409A7A00();
#line 595 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
                D2_ASSERT_FAIL("nTempY > 0");
                sub_00000001409AC000();
                exit(-1);
            }
            pLocal9->n0C = nLocal15;
            nLocal15 = pLocal9->n04;
            for (; nLocal15 < pLocal9->n0C; ++nLocal15)
            {
                nLocal11 = pLocal9->n00;
                for (; nLocal11 < pLocal9->n08; ++nLocal11)
                {
                    void* pLocal18 = sub_0000000140B818B0(&pArg2->n30, nLocal11, nLocal15);
                    if ((!pLocal18) == false)
                    {
                        sub_00000001409A7A00();
#line 603 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
                        D2_ASSERT_FAIL("!GridGetVal(&(ptLogicalRoomInfo->tGridSubsets), nTempX, nTempY).value");
                        sub_00000001409AC000();
                        exit(-1);
                    }
                    sub_0000000140B815D0(&pArg2->n30, nLocal11, nLocal15, pLocal9, 3);
                }
            }
            pLocal9->n04 += pArg1->n6C;
            pLocal9->n0C += pArg1->n6C;
            pLocal9->n00 += pArg1->n68;
            pLocal9->n08 += pArg1->n68;
            memcpy(&pLocal9->n10, &pLocal9->n00, 16);
            if (pLocal9->n18 >= pArg1->n68 + pArg1->n70)
            {
                pLocal9->n18 = pArg1->n68 + pArg1->n70;
            }
            if (pLocal9->n1C >= pArg1->n6C + pArg1->n74)
            {
                pLocal9->n1C = pArg1->n6C + pArg1->n74;
            }
            if (pLocal9->n10 >= pArg1->n68 + pArg1->n70 || pLocal9->n14 >= pArg1->n6C + pArg1->n74)
            {
                memset(&pLocal9->n10, 0, 16);
            }
        }
    }
}
