// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1419F3BD0;
struct Object_1419F3BD0_1;
struct Object_1419F3BD0_2;
struct Object_1419F3BD0
{
    unsigned long long n00;             // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
};
struct Object_1419F3BD0_1
{
    long long _unk0x00[32];
};
struct Object_1419F3BD0_2
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000140546570(D2AssertSite*, const void*);   // 0x0000000140546570
// iblis: differs the variables are handed on by their address
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

extern int g_00000001460165A0[];   // 0x00000001460165A0

// 0x00000001419F3BD0
void BitBufferPushInt(Object_1419F3BD0* pArg1, int nArg2, unsigned long long nArg3, void* pArg4, int nArg5)
{
    if ((unsigned long long)((long long)((void**)pArg1->p18 + (pArg1->n10)) + nArg3) > pArg1->n08)
    {
        Object_1419F3BD0_1 tLocal1;
        SStrPrintf((char*)(&tLocal1), 256, "Exceeded bit buffer size in BitBufferPushInt.  (FILE:%s, LINE:%d)\n", pArg4, nArg5);
        DebugTrace("%s", &tLocal1);
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BitManip.cpp"
        BC_ASSERT_WITH(false, "false", "szBuf", sub_0000000140546570, &tLocal1);
    }
    if ((unsigned long long)((long long)((void**)pArg1->p18 + (pArg1->n10)) + nArg3) > pArg1->n08)
    {
        pArg1->n20 = 1;
        pArg1->n10 = (long long)sub_0000000140382210((unsigned long long)((void*)(pArg1->n08 / 8)));
        pArg1->p18 = 0;
        return;
    }
#line 297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BitManip.cpp"
    D2_ASSERT_TEXT((unsigned long long)((long long)((void**)pArg1->p18 + (pArg1->n10)) + nArg3) <= pArg1->n08, "ptBuffer->nCurByte * 8 + ptBuffer->nCurBit + nBits <= ptBuffer->nBitLength");
    if (!pArg1->p18)
    {
        ((Object_1419F3BD0_2*)pArg1->n00)->n00 = 0;
    }
    while (nArg3 > 0)
    {
        unsigned long long nLocal2 = 8 - (long long)pArg1->p18;
        if (nLocal2 > nArg3)
        {
            nLocal2 = nArg3;
        }
        int nLocal3 = nArg2 & g_00000001460165A0[nLocal2];
        nLocal3 <<= (long long)pArg1->p18;
        ((Object_1419F3BD0_2*)pArg1->n00)->n00 = (unsigned char)(((Object_1419F3BD0_2*)pArg1->n00)->n00 | nLocal3);
        pArg1->p18 = (void*)((long long)pArg1->p18 + nLocal2);
        if (pArg1->p18 == (void*)8)
        {
            ++pArg1->n00;
            pArg1->p18 = 0;
            ++pArg1->n10;
            if (pArg1->n10 << 3 < pArg1->n08)
            {
                ((Object_1419F3BD0_2*)pArg1->n00)->n00 = 0;
            }
        }
        else
        {
            break;
        }
        nArg3 -= nLocal2;
        nArg2 >>= nLocal2;
    }
}
