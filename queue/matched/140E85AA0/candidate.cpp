// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2CoordStrc;
struct Object_140E85AA0;
struct ROOM;
struct UNIT;
struct Object_140E85AA0
{
    void* p00;                              // 0x00
    UNIT* p08;                              // 0x08
};

unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void sub_0000000140C07B80(void*, void*, void*, int, int, void*);   // 0x0000000140C07B80

// 0x0000000140E85AA0
int sub_0000000140E85AA0(Object_140E85AA0* pArg1)
{
    if (UNITS_GetUnitMode((UNIT const*)pArg1->p08))
        return 0;
    void* pLocal1;
    UNITS_GetCoords(pArg1->p08, (D2CoordStrc*)(&pLocal1));
    ROOM* pLocal2 = UnitGetRoom(pArg1->p08);
    void* pLocal3 = pArg1->p00;
    sub_0000000140C07B80(pLocal3, pLocal2, &pLocal1, -1, 0, nullptr);
    UNITS_ChangeAnimMode(pArg1->p08, 2);
#line 2687 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(UNITS_GetUnitMode((UNIT const*)pArg1->p08), "UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL");
    return 1;
}
