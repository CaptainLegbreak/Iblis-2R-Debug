// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403977E0;
struct Object_140917400;
struct Object_140917400_1;
struct Object_140917400_2;
struct Object_140917400
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0xA0];
    unsigned char nC0;                  // 0xC0
};
struct Object_140917400_1
{
    char _unk0x00[0x4];
    unsigned char a04[1];
};
struct Object_140917400_2
{
    unsigned char n00;                  // 0x00
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int sub_0000000140917360(Object_1403977E0*, int);   // 0x0000000140917360
void* sub_000000014091DBC0(void*, void*);   // 0x000000014091DBC0
void* sub_0000000140922B20(int**, int*, int*);   // 0x0000000140922B20

// 0x0000000140917400
void sub_0000000140917400(unsigned char nArg1, Object_140917400* pArg2, int nArg3)
{
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pArg2->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pArg2->n1C & 0x80000000))
    {
        return;
    }
    int nLocal1 = nArg3 >> 16 & 0xFFFF;
    switch (nLocal1)
    {
    case 6:
    case 8:
    case 10:
    case 13:
    case 14:
        break;
    default:
    {
        Object_140917400_1* pLocal2 = (Object_140917400_1*)DataTablesGetItemStatCost(nArg1, nLocal1);
        if (!pLocal2)
        {
            break;
        }
        if (!(pLocal2->a04[1] & ((int*)gdwBitMasks)[3]))
        {
            break;
        }
        int nLocal3 = sub_0000000140917360((Object_1403977E0*)(&pArg2->nC0), nArg3);
        if (nLocal3 < 0)
        {
            break;
        }
        void* pLocal4 = &pArg2->nC0;
        sub_0000000140922B20((int**)pLocal4, (int*)sub_000000014091DBC0(sub_00000001403963A0(&pArg2->nC0), &((Object_140917400_2*)((long long)nLocal3))->n00), &nArg3);
    }
    }
}
