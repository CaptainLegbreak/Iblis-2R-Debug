// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140E8DEB0;
struct Object_140E8DEB0_1;
struct Object_140E8DEB0_2;
struct Object_140E8DEB0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140E8DEB0_1
{
    Object_140E8DEB0* p00;              // 0x00
};
struct Object_140E8DEB0_2
{
    Object_140E8DEB0_1* p00;            // 0x00
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x0000000140E8DEB0
void sub_0000000140E8DEB0(Object_140E8DEB0_2* pArg1)
{
#line 1217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(UnitGetMode((UNIT const*)pArg1->p00->p00->p08), "UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL");
}
