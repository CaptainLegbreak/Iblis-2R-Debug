// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419F4510;
struct Object_1419F4510_1;
struct Object_1419F4510
{
    unsigned long long n00;             // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    unsigned long long n18;             // 0x18
    int n20;                            // 0x20
};
struct Object_1419F4510_1
{
    unsigned char n00;                  // 0x00
};

extern char g_00000001460165C8[];   // 0x00000001460165C8
void DebugTrace(char const*, ...);   // 0x0000000141962F20

extern int g_00000001460165A0[];   // 0x00000001460165A0

// 0x00000001419F4510
int BITMANIP_ReadBits(Object_1419F4510* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = (char*)((void**)pArg2 + (pArg1->n10)) + pArg1->n18;
    if (pLocal1 > (void*)pArg1->n08)
    {
        DebugTrace("Error In s_OldBitBufferPopUIntEx(), called from file:%s  line:%d", pArg3, nArg4);
#line 364 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BitManip.cpp"
        D2_ASSERT_TEXT(pLocal1 <= (void*)pArg1->n08, "nUsedBits <= ptBuffer->nBitLength");
        pArg2 = (void*)((char*)pArg2 - (char*)((char*)pLocal1 - pArg1->n08));
        pArg1->n20 = 1;
    }
    int nLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = pArg2;
    while (pLocal4 > (void*)0)
    {
        unsigned long long nLocal5 = 8 - pArg1->n18;
        if ((void*)nLocal5 > pLocal4)
        {
            nLocal5 = (unsigned long long)pLocal4;
        }
        unsigned int nLocal6 = ((Object_1419F4510_1*)pArg1->n00)->n00 & ((unsigned char*)g_00000001460165C8)[pArg1->n18];
        nLocal6 = nLocal6 >> pArg1->n18;
        nLocal6 &= g_00000001460165A0[nLocal5];
        nLocal2 += nLocal6 << (long long)pLocal3;
        pLocal4 = (char*)pLocal4 - nLocal5;
        pLocal3 = (char*)pLocal3 + nLocal5;
        pArg1->n18 += nLocal5;
        if (pArg1->n18 == 8)
        {
            ++pArg1->n00;
            pArg1->n18 = 0;
            ++pArg1->n10;
        }
    }
    return nLocal2;
}
