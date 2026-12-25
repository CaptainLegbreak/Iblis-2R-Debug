// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Input;
struct Origin;
struct Point;
struct Object_140B8E480;
struct Object_140B8E480_1;
struct Object_140B8E480_2;
struct Object_140B8E480_3;
struct Object_140B8E480_4;
struct Object_140B8E480_5;
struct Object_140B8E480_6;
struct Object_140B8E480_7;
struct Object_140B8E480_8;
struct Object_140B8E480_9;
struct Object_140B8E480_10;
struct Object_140B8E480_11;
struct Object_140B8E480_12;
struct Object_140B8E480
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    unsigned char n24;                  // 0x24
};
struct Object_140B8E480_4
{
    void* _unk0x00[3];
};
struct Object_140B8E480_12
{
    void* _unk0x00[3];
};
struct Object_140B8E480_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x4F];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x47];
    Object_140B8E480_4 aF0[6];
    Object_140B8E480_12 a180[18];
    int n330;                           // 0x330
    char _unk0x334[0x4];
    void* p338;                         // 0x338
};
struct Object_140B8E480_2
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x1D3];
    int n1F8;                           // 0x1F8
};
struct Object_140B8E480_3
{
    Object_140B8E480_2* p00;            // 0x00
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x14];
    void* p20;                          // 0x20
};
struct Object_140B8E480_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_140B8E480_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B8E480_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_140B8E480_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B8E480_9
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B8E480_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_140B8E480_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* GridGetVal(void*, int, int);   // 0x0000000140B818B0
void sub_0000000140B8E350(Origin*, Input*, Point*);   // 0x0000000140B8E350
extern "C" void exit(int);

// 0x0000000140B8E480
void sub_0000000140B8E480(Object_140B8E480* pArg1)
{
    Object_140B8E480_1* pLocal1 = (Object_140B8E480_1*)pArg1->p18;
    Object_140B8E480_3* pLocal2 = (Object_140B8E480_3*)pLocal1->p338;
    Object_140B8E480_11* pLocal3 = (Object_140B8E480_11*)(&pArg1->n24);
    Object_140B8E480_9* pLocal4 = (Object_140B8E480_9*)(&pLocal1->nA8);
    pLocal1->n330 = 0;
    while (pLocal2)
    {
        switch (pLocal2->p00->n1F8)
        {
        case 1:
        {
            Object_140B8E480_5* pLocal5 = (Object_140B8E480_5*)(&pLocal1->aF0[pLocal1->n330]);
            Object_140B8E480_6* pLocal6 = (Object_140B8E480_6*)(&pLocal2->p00->n24);
            pLocal5->n08 = *(unsigned char*)((char*)pLocal2 + 8);
            switch (pLocal2->n08)
            {
            case 0:
                pLocal5->n00 = pLocal6->n00 + 59;
                pLocal5->n04 = pLocal6->n04 + 19;
                break;
            case 1:
                pLocal5->n00 = pLocal6->n00 + 29;
                pLocal5->n04 = pLocal6->n04 + 35;
                break;
            case 2:
                pLocal5->n00 = pLocal6->n00 + 4;
                pLocal5->n04 = pLocal6->n04 + 22;
                break;
            case 3:
                pLocal5->n00 = pLocal6->n00 + 29;
                pLocal5->n04 = pLocal6->n04 + 3;
            }
            ++pLocal1->n330;
            break;
        }
        case 26:
        {
            Object_140B8E480_7* pLocal7 = (Object_140B8E480_7*)(&pLocal1->aF0[pLocal1->n330]);
            Object_140B8E480_8* pLocal8 = (Object_140B8E480_8*)(&pLocal2->p00->n24);
            pLocal7->n00 = pLocal8->n00 + 27;
            pLocal7->n04 = pLocal8->n04 + 13;
            pLocal7->n08 = 1;
            ++pLocal1->n330;
        }
        }
        pLocal2 = (Object_140B8E480_3*)pLocal2->p20;
    }
    int nLocal9 = 0;
    for (; nLocal9 < pLocal4->n08; ++nLocal9)
    {
        int nLocal10 = 0;
        for (; nLocal10 < pLocal4->n0C; ++nLocal10)
        {
            void* pLocal11 = GridGetVal(&pLocal1->n08, nLocal9, nLocal10);
            int nLocal12 = *(int*)((char*)&pLocal11 + 0);
            void* pLocal13 = GridGetVal(&pLocal1->n58, nLocal9, nLocal10);
            int nLocal14 = (int)((unsigned long long)((long long)pLocal13 & 0xF0000) >> 16);
            Object_140B8E480_10* pLocal15 = (Object_140B8E480_10*)(&pLocal1->aF0[pLocal1->n330]);
            pLocal15->n00 = pLocal3->n00 + nLocal9 * 8 + 3;
            pLocal15->n04 = pLocal3->n04 + nLocal10 * 8 + 3;
            pLocal15->n08 = 4;
            switch (nLocal12)
            {
            case 4:
                if (nLocal14 == 3)
                {
                    pLocal15->n08 = 3;
                }
                break;
            case 5:
                if (nLocal14 == 3)
                {
                    pLocal15->n08 = 0;
                }
                break;
            case 6:
                if (nLocal14 == 3)
                {
                    pLocal15->n08 = 1;
                }
                break;
            case 7:
                if (nLocal14 == 3)
                {
                    pLocal15->n08 = 2;
                }
                break;
            case 24:
                pLocal15->n08 = 1;
                break;
            case 25:
                pLocal15->n08 = 0;
                break;
            case 51:
                pLocal15->n08 = !nLocal14 ? 0 : 1;
                break;
            case 52:
                pLocal15->n08 = !nLocal14 ? 0 : 1;
                break;
            case 28:
                if (nLocal14 == 1 && nLocal9 == pLocal4->n08 - 2)
                {
                    pLocal15->n08 = 2;
                }
            }
            if (pLocal15->n08 != 4)
            {
                ++pLocal1->n330;
            }
        }
    }
    if ((pLocal1->n330 < 6) == false)
    {
        sub_00000001409A7A00();
#line 693 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutFlr.cpp"
        D2_ASSERT_FAIL("ptLevelData->nPaths < OUT_MAX_PATHS");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal16 = 0;
    for (; nLocal16 < pLocal1->n330; ++nLocal16)
    {
        sub_0000000140B8E350((Origin*)pArg1, (Input*)(&pLocal1->aF0[nLocal16]), (Point*)(&pLocal1->a180[nLocal16]));
    }
}
