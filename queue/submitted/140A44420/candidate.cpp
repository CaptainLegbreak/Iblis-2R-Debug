// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140A44420;
struct Object_140A44420
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void* sub_000000014095EE40(unsigned char, int);   // 0x000000014095EE40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
unsigned short sub_0000000140A3FCB0(UNIT*, int);   // 0x0000000140A3FCB0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0

// 0x0000000140A44420
int sub_0000000140A44420(void* pArg1)
{
    int nLocal1 = -1;
    Object_140A44420* pSuffix = 0;
    if (ITEMSIsA((UNIT*)pArg1, 18))
    {
        int nLocal3 = sub_0000000140A3FCB0((UNIT*)pArg1, 0);
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        pSuffix = (Object_140A44420*)sub_000000014095EE40(nLocal4, nLocal3);
#line 9009 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(pSuffix, "pSuffix");
        nLocal1 = pSuffix->n0C;
    }
    else
    {
        if (ITEMSIsA((UNIT*)pArg1, 22))
        {
            int nLocal5 = sub_0000000140A3FCB0((UNIT*)pArg1, 0);
            unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
            pSuffix = (Object_140A44420*)sub_000000014095EE40(nLocal6, nLocal5);
#line 9015 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
            D2_ASSERT_TEXT(pSuffix, "pSuffix");
            nLocal1 = pSuffix->n08;
        }
    }
    return nLocal1;
}
