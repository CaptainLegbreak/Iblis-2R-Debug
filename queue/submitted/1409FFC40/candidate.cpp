// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct UNIT;

int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
void sub_0000000140913780(UNIT*);   // 0x0000000140913780
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
int sub_0000000140916410(unsigned char, void*, int, int, int);   // 0x0000000140916410
// iblis: differs the caller passes 5 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0

// 0x00000001409FFC40
void UNITS_SetOverlay(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
#line 4495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < DataTablesGetNumOverlays(nLocal1), "nOverlay >= 0 && nOverlay < DataTablesGetNumOverlays(ver)");
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumOverlays(nLocal1))
    {
        return;
    }
    void* pLocal2 = sub_0000000140912C50(pArg1, 128);
    if (!pLocal2)
    {
        if (!UNITS_GetStatListEx((UNIT*)pArg1))
        {
            return;
        }
        pLocal2 = sub_0000000140914660(128, 0, UnitGetType((UNIT*)pArg1), UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x11A5));
        sub_0000000140911120((UNIT*)pArg1, (D2StatListExStrc*)pLocal2, 1);
    }
    sub_0000000140913780((UNIT*)pArg1);
    sub_0000000140916410(UnitGetGameVersion((UNIT const*)pArg1), pLocal2, 178, *(unsigned short*)&nArg2, nArg3);
    sub_0000000140A81DE0((UNIT*)pArg1);
}
