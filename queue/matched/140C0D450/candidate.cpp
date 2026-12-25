// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct UNIT;
struct Object_140C0D450;
struct Object_140C0D450_1;
struct Object_140C0D450_2;
struct Object_140C0D450
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x3539];
    int a3640[1];
};
struct Object_140C0D450_1
{
    char _unk0x00[0x2C];
    unsigned char a2C[1];
};
struct Object_140C0D450_2
{
    char _unk0x00[0x13A];
    unsigned char n13A;                 // 0x13A
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_0000000149E9FCDC;   // 0x0000000149E9FCDC
void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int sub_0000000140C09810(void*, void*);   // 0x0000000140C09810

// 0x0000000140C0D450
int ITEMS_CanUniqueItemBeDropped(Object_140C0D450* ptGame, void* pArg2)
{
    if (g_0000000149E9FCDC)
    {
        return 1;
    }
#line 555 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 557);
    unsigned char nLocal2 = ptGame->n106;
    Object_140C0D450_2* pLocal3 = (Object_140C0D450_2*)DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = sub_0000000140A40920((UNIT*)pArg2);
    Object_140C0D450_1* pLocal5 = (Object_140C0D450_1*)sub_000000014040F100(ptGame->n106, nLocal4);
    if (!pLocal5)
    {
        return 0;
    }
    if (pLocal5->a2C[0] & ((int*)gdwBitMasks)[1])
    {
        return 1;
    }
    if (pLocal3->n13A || !sub_0000000140C09810(ptGame, pArg2))
    {
        if (nLocal4 < 0 || nLocal4 > 0x1000)
        {
            return 0;
        }
        ptGame->a3640[nLocal4 >> 5] |= ((int*)gdwBitMasks)[nLocal4 & 31];
        return 1;
    }
    return 0;
}
