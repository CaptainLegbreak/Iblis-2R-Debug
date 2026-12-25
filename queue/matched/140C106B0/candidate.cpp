// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C9BA40;
struct ROOM;
struct UNIT;

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* ITEMSGetContainer(void*);   // 0x0000000140A72280
void ITEMS_PlayerIterateCallback_RemoveItem(void*, void*, void*);   // 0x0000000140C10650
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40

// 0x0000000140C106B0
void sub_0000000140C106B0(void* pArg1, void* pArg2)
{
#line 3075 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(!UnitGetRoom((UNIT*)pArg2), "!UnitGetRoom(hItem)");
#line 3076 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(!ITEMSGetContainer(pArg2), "!ITEMSGetContainer(hItem)");
    sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))ITEMS_PlayerIterateCallback_RemoveItem, pArg2);
}
