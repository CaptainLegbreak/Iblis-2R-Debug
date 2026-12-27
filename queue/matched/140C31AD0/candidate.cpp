// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C317D0;
struct D2GameStrc;
struct UNIT;
struct Object_140C31AD0;
struct Object_140C31AD0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140C317D0(D2GameStrc*, UNIT*, void*, UNIT*, Object_140C317D0*);   // 0x0000000140C317D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C31AD0
int sub_0000000140C31AD0(unsigned char nArg1, void* pArg2, void* pArg3)
{
    Object_140C31AD0* pLocal1 = (Object_140C31AD0*)pArg3;
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT_TEXT(pLocal1 && pLocal1->p18, "ptData && ptData->ptStats");
    if (!pLocal1 || !pLocal1->p18)
    {
        return 0;
    }
    switch (UnitGetType((UNIT*)pArg2))
    {
    case 0:
    case 1:
        break;
    default:
        return 0;
    }
    if (!sub_0000000140C317D0((D2GameStrc*)pLocal1->p00, (UNIT*)pLocal1->p08, pLocal1->p10, (UNIT*)pArg2, (Object_140C317D0*)pLocal1->p18))
    {
        return 0;
    }
    return 1;
}
