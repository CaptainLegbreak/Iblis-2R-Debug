// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct Object_140A6A180;
struct Object_140C9ED20;
struct UNIT;
struct Object_140BEC3C0;
struct Object_140BEC3C0_1;
struct Object_140BEC3C0_2;
struct Object_140BEC3C0_3;
struct Object_140BEC3C0_4;
struct Object_140BEC3C0
{
    void* p00;                          // 0x00
};
struct Object_140BEC3C0_1
{
    Object_140BEC3C0* p00;              // 0x00
    Object_140BEC3C0_4* p08;            // 0x08
};
struct Object_140BEC3C0_2
{
    int n00;                            // 0x00
};
struct Object_140BEC3C0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Object_140BEC3C0_4
{
    void* p00;                          // 0x00
};

void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0

// 0x0000000140BEC3C0
void sub_0000000140BEC3C0(Object_140BEC3C0_1* pArg1, Object_140BEC3C0_2* pArg2)
{
    void* pLocal1 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p00->p00, 4, pArg2->n00);
    Object_140BEC3C0_3 tLocal2;
    sub_0000000140A6A180((Object_140A6A180*)(&tLocal2), pLocal1);
    int nLocal3 = 0;
    switch (tLocal2.n00)
    {
    case 0:
    {
        nLocal3 = 128;
        break;
    }
    case 1:
    {
        nLocal3 = 512;
        break;
    }
    case 2:
    {
        nLocal3 = 0x2000;
        break;
    }
    default:
#line 1176 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
        D2_ASSERT_TEXT(false, "false");
    }
    void* pLocal4 = pArg1->p08->p00;
    void* pLocal5 = SUNIT_GetGameFromUnit((UNIT*)pArg1->p08->p00);
    sub_0000000140DD98E0(pLocal5, pLocal4, pLocal1, 1, nLocal3, tLocal2.n00, tLocal2.n04, tLocal2.n0C, tLocal2.n08);
}
