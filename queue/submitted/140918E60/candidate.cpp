// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct Object_1409179A0_1;
struct UNIT;
struct Object_140918E60;
struct Object_140918E60_2;
struct Object_140918E60_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x4];
};
struct Object_140918E60
{
    char _unk0x00[0x4D];
    unsigned char n4D;                  // 0x4D
    char _unk0x4E[0x2];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3];
    unsigned short a54[3];
    unsigned short a5A[64];
    Object_140918E60_2 aDA[1];
};
struct D2StatListExStrc
{
    void* hCloth;                       // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x94];
    void* pA0;                          // 0xA0
};

void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409176F0(void*, int, void*);   // 0x00000001409176F0
void sub_00000001409179A0(D2StatListExStrc*, int, int, Object_1409179A0_1*, void*);   // 0x00000001409179A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140917ED0(D2StatListExStrc*, int);   // 0x0000000140917ED0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140918E60
int sub_0000000140918E60(D2StatListExStrc* pArg1, int nArg2, Object_140918E60* pArg3, void* pArg4)
{
    int nLocal1 = sub_0000000140917ED0((D2StatListExStrc*)pArg1, nArg2);
    if (!pArg3->n4D)
    {
        sub_00000001409179A0((D2StatListExStrc*)pArg1, nArg2, nLocal1, (Object_1409179A0_1*)pArg3, pArg4);
        return nLocal1;
    }
    if (!nLocal1)
    {
        sub_00000001409179A0((D2StatListExStrc*)pArg1, nArg2, nLocal1, (Object_1409179A0_1*)pArg3, pArg4);
    }
#line 910 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pArg1->pA0, "ptStats->hUnit");
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1->pA0);
    int nLocal3 = 1;
    int nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        if (pArg3->a54[nLocal4] == 0xFFFF)
        {
            break;
        }
        void* pLocal5 = DataTablesGetItemStatCost(nLocal2, pArg3->a54[nLocal4]);
        int nLocal6 = pArg3->a54[nLocal4] << 16;
        int nLocal7 = sub_0000000140918E60(pArg1, nLocal6, (Object_140918E60*)pLocal5, pArg4);
        sub_00000001409179A0((D2StatListExStrc*)pArg1, nLocal6, nLocal7, (Object_1409179A0_1*)pLocal5, pArg4);
        if (nLocal7)
        {
            switch ((int)pArg3->n50)
            {
            case 0:
            case 8:
            case 9:
            case 11:
                break;
            case 2:
            case 3:
            {
                if (pArg1->n08 && pArg1->n08 != 1)
                {
                    break;
                }
                unsigned short nLocal8 = pArg3->aDA[nLocal4].n00;
                if (nLocal8 == 0xFFFF)
                {
                    break;
                }
                int nLocal9 = sub_00000001409176F0(pArg1, nLocal8 << 16, 0);
                if (nLocal9 <= 0)
                {
                    break;
                }
                nLocal3 = 0;
                break;
            }
            case 4:
            case 5:
            {
                void* pLocal10 = pArg1->hCloth;
                if (!pLocal10)
                {
                    break;
                }
                if (UnitGetType((UNIT*)pLocal10) && UnitGetType((UNIT*)pLocal10) != 1)
                {
                    break;
                }
                unsigned short nLocal11 = pArg3->aDA[nLocal4].n00;
                if (nLocal11 == 0xFFFF)
                {
                    break;
                }
                int nLocal12 = StatsGetCurrentStat((UNIT*)pLocal10, nLocal11, 0);
                if (nLocal12 <= 0)
                {
                    break;
                }
                nLocal3 = 0;
                break;
            }
            case 6:
            case 7:
            {
                if (pArg1->n08 && pArg1->n08 != 1)
                {
                    break;
                }
                nLocal3 = 0;
                break;
            }
            case 10:
                break;
            case 13:
            {
                if (pArg1->n08 == 4)
                {
                    nLocal3 = 0;
                }
                break;
            }
            default:
            {
                nLocal3 = 0;
            }
            }
        }
    }
    if (nLocal3 && nLocal1)
    {
        sub_00000001409179A0((D2StatListExStrc*)pArg1, nArg2, nLocal1, (Object_1409179A0_1*)pArg3, pArg4);
        int nLocal13 = 0;
        for (; nLocal13 < 64; ++nLocal13)
        {
            if (pArg3->a5A[nLocal13] == 0xFFFF)
            {
                break;
            }
            void* pLocal14 = DataTablesGetItemStatCost(nLocal2, pArg3->a5A[nLocal13]);
            int nLocal15 = pArg3->a5A[nLocal13] << 16;
            int nLocal16 = sub_0000000140918E60(pArg1, nLocal15, (Object_140918E60*)pLocal14, pArg4);
            sub_00000001409179A0((D2StatListExStrc*)pArg1, nLocal15, nLocal16, (Object_1409179A0_1*)pLocal14, pArg4);
        }
    }
    return nLocal1;
}
