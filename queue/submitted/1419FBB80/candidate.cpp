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

struct Object_1419FBB80;
struct Object_1419FBB80
{
    long long _unk0x00[32];
};

void* DATAARRAYS_GetEntry(void*, int);   // 0x00000001419FBC30

struct Object_1419FC380;
struct Object_1419FC380_2;
struct Object_1419FC380_3;
struct Object_1419FC380_4;
struct Object_1419FC380
{
    int n00;                            // 0x00
};
struct Object_1419FC380_2
{
    void* p00;                          // 0x00
};
struct Object_1419FC380_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x103];
    int n104;                           // 0x104
};
struct Object_1419FC380_4
{
    Object_1419FC380_3* p00;            // 0x00
};
bool sub_0000000140546760(void*, void*);   // 0x0000000140546760
// iblis: differs what a check hands on is known by its address here
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950

// 0x00000001419FBB80
void* sub_00000001419FBB80(void* pArg1, int nArg2)
{
    void* pLocal1 = DATAARRAYS_GetEntry(pArg1, nArg2);
    Object_1419FBB80 tLocal2;
#line 233 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\DataArrays.cpp"
    BC_ASSERT_SAY(pLocal1, (&c0 = *(char*)(&tLocal2), &c1 = *(Object_1419FC380_4*)(&pArg1), &c2 = *(Object_1419FC380*)(&nArg2), &c3 = *(Object_1419FC380_2*)(&pLocal1)), "lptHeader", "csprintf(szTempStr, \"%s index #%d (0x%x) (%p.#%d) is unused or changed\", lptDataArray->szName, (short)((nDataID) >> SHORT_BITS), nDataID, lptHeader, lptDataArray->nElementSize)", void* pLocal1 = sub_0000000140547950((&c0), (void*)"%s index #%d (0x%x) (%p.#%d) is unused or changed", &(&c1)->p00->n00, (short)(unsigned short)((&c2)->n00 >> 16), (&c2)->n00, (&c3)->p00, (&c1)->p00->n104); return sub_0000000140546760(&site, &pLocal1););
    return pLocal1;
}
