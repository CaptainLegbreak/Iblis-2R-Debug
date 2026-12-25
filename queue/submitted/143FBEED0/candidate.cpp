// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409F4B40;
struct UNIT;
struct Object_143FBEED0;
struct Object_143FBEED0_1;
struct Object_143FBEED0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143FBEED0
{
    Object_143FBEED0_1 a00[32];
};

int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000143FBEED0
int sub_0000000143FBEED0(void* hUnit)
{
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\char.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return 0;
    }
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = UNITS_GetInventory((Object_1409F4B40*)hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\char.cpp", 68);
    if (pLocal4)
    {
        pLocal2 = sub_0000000140A6C8B0(pLocal4, 4);
        pLocal3 = sub_0000000140A6C8B0(pLocal4, 5);
    }
    Object_143FBEED0 tLocal6;
    int nLocal5 = sub_0000000140916770((UNIT*)hUnit, 348, &tLocal6, 32);
    int nLocal1 = 0;
    int nLocal7 = 0;
    for (; nLocal7 < nLocal5; ++nLocal7)
    {
        int nLocal8 = (unsigned short)(tLocal6.a00[nLocal7].n00 & 0xFFFF);
        int nLocal9 = tLocal6.a00[nLocal7].n04;
        if (nLocal8 <= 0)
        {
            nLocal1 = nLocal9;
        }
        else
        {
            if (pLocal3 && ITEMSIsA((UNIT*)pLocal3, nLocal8))
            {
                if (nLocal9 > nLocal1)
                {
                    nLocal1 = nLocal9;
                }
            }
            else
            {
                if (pLocal2 && ITEMSIsA((UNIT*)pLocal2, nLocal8) && nLocal9 > nLocal1)
                {
                    nLocal1 = nLocal9;
                }
            }
        }
    }
    return nLocal1;
}
