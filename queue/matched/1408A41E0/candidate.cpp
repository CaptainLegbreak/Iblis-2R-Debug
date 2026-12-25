// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1408A41E0;
struct Object_1408A41E0_1;
struct Object_1408A41E0_2;
struct Object_1408A41E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int _unk0x24;
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
};
struct Object_1408A41E0_1
{
    void* p00;                          // 0x00
};
struct Object_1408A41E0_2
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
};

void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void sub_00000001408A4A40(void*, void*, void*, int);   // 0x00000001408A4A40
void* sub_00000001408A5940(void*);   // 0x00000001408A5940
void sub_00000001408A5CC0(void*);   // 0x00000001408A5CC0
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void sub_00000001408A7850(void*, void*);   // 0x00000001408A7850
void* sub_00000001408A7A40(void*, void*);   // 0x00000001408A7A40
void sub_0000000142EBA460(void*, void*, void*);   // 0x0000000142EBA460

// 0x00000001408A41E0
void sub_00000001408A41E0(Object_1408A41E0_2* pArg1, void* pArg2, void* pArg3, Object_1408A41E0_1* pArg4, int nArg5)
{
    Object_1408A41E0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.p10), 0, 8);
    __stosb((unsigned char*)(&tLocal1.p18), 0, 8);
    tLocal1.n20 = 0;
    sub_00000001408A5940(&tLocal1.n28);
    tLocal1.n20 = nArg5;
    void* pLocal3;
    void* pLocal2 = sub_00000001408A7800(&pLocal3);
    void* pLocal4;
    sub_0000000140381240(&tLocal1, sub_00000001408A7A40(pLocal2, &pLocal4));
    tLocal1.p10 = pArg4->p00;
    tLocal1.p18 = tLocal1.p00;
    switch (nArg5)
    {
    case 0:
        sub_0000000142EBA460(pArg2, pArg3, &tLocal1.n28);
        break;
    case 1:
        sub_0000000142EBA460(pArg2, pArg3, &tLocal1.n28);
        break;
    case 2:
        sub_00000001408A4A40(pArg2, pArg3, &tLocal1.n28, 2);
        break;
    default:
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\debug_geometry_pass.h"
        D2_ASSERT_TEXT(false, "false");
    }
    tLocal1.p08 = &pArg1->nF8;
    sub_00000001408A7850(tLocal1.p08, &tLocal1.p10);
    sub_00000001408A5CC0(&tLocal1.p10);
}
