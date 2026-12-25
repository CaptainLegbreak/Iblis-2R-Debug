// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

int sub_0000000140506D40(unsigned char);   // 0x0000000140506D40
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
int sub_00000001409154B0(unsigned char, void*, int);   // 0x00000001409154B0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140C79B50(void*, unsigned char, int, unsigned short);   // 0x0000000140C79B50

// 0x0000000140DEDD20
void sub_0000000140DEDD20(UNIT* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140912C50(pArg1, 128);
    if (!pLocal1)
        return;
    int nLocal2 = sub_00000001409154B0(UNITS_GetDataSet((UNIT const*)pArg1), pLocal1, 178);
    int nLocal3 = nLocal2;
#line 711 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < sub_0000000140506D40(UNITS_GetDataSet((UNIT const*)pArg1)), "nOverlay >= 0 && nOverlay < DataTablesGetNumOverlays(UnitGetGameVersion(hUnit))");
    if (nLocal3 < 0 || nLocal3 > sub_0000000140506D40(UNITS_GetDataSet((UNIT const*)pArg1)))
        return;
    int nLocal4 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 717);
    unsigned char nLocal5 = UnitGetType(pArg1);
    sub_0000000140C79B50(pArg2, nLocal5, nLocal4, (unsigned short)nLocal3);
}
