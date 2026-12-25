// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419FBDB0;
struct Object_1419FBC30;
struct Object_1419FBC30_1;
struct Object_1419FBC30_2;
struct Object_1419FBC30
{
    long long _unk0x00[32];
};
struct Object_1419FBC30_1
{
    char _unk0x00[0x100];
    int n100;                           // 0x100
    int n104;                           // 0x104
    int n108;                           // 0x108
    char _unk0x10C[0x14];
    void* p120;                         // 0x120
};
struct Object_1419FBC30_2
{
    short n00;                          // 0x00
};

void sub_00000001419FBDB0(Object_1419FBDB0*);   // 0x00000001419FBDB0

struct Object_1419FC2D0;
struct Object_1419FC2D0_2;
struct Object_1419FC2D0_3;
struct Object_1419FC2D0_4;
struct Object_1419FC2D0
{
    int n00;                            // 0x00
};
struct Object_1419FC2D0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xFF];
    int n100;                           // 0x100
};
struct Object_1419FC2D0_3
{
    Object_1419FC2D0_2* p00;            // 0x00
};
struct Object_1419FC2D0_4
{
    short n00;                          // 0x00
};
bool sub_0000000140546760(void*, void*);   // 0x0000000140546760
// iblis: differs what a check hands on is known by its address here
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950

// 0x00000001419FBC30
void* DATAARRAYS_GetEntry(Object_1419FBC30_1* pArg1, int nArg2)
{
    void* pLocal1 = 0;
    if (nArg2 != -1)
    {
        short nLocal2 = (short)(nArg2 >> 16);
        Object_1419FBC30 tLocal3;
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\DataArrays.cpp"
        BC_ASSERT_SAY(nLocal2 >= 0 && nLocal2 < pArg1->n100, (&c0 = *(char*)(&tLocal3), &c1 = *(Object_1419FC2D0_3*)(&pArg1), &c2 = *(Object_1419FC2D0_4*)(&nLocal2), &c3 = *(Object_1419FC2D0*)(&nArg2)), "nIndex >= 0 && nIndex < lptDataArray->nMaximumCount", "csprintf(szTempStr, \"%s index #%d (0x%x) not in [0,#%d)\", lptDataArray->szName, nIndex, nDataID, lptDataArray->nMaximumCount)", void* pLocal1 = sub_0000000140547950((&c0), (void*)"%s index #%d (0x%x) not in [0,#%d)", &(&c1)->p00->n00, (&c2)->n00, (&c3)->n00, (&c1)->p00->n100); return sub_0000000140546760(&site, &pLocal1););
        sub_00000001419FBDB0((Object_1419FBDB0*)pArg1);
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\DataArrays.cpp"
        D2_ASSERT_TEXT(pArg1->n108, "lptDataArray->fValid");
        Object_1419FBC30_2* pLocal4 = (Object_1419FBC30_2*)((char*)pArg1->p120 + (nLocal2 * pArg1->n104));
        if (pLocal4->n00)
        {
            short nLocal5 = (short)(nArg2 & 0xFFFF);
            if (!nLocal5 || pLocal4->n00 == nLocal5)
            {
                pLocal1 = pLocal4;
            }
        }
    }
    return pLocal1;
}
