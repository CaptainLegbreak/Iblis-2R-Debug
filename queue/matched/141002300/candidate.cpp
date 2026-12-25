// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141000A70_1;
struct Object_141002300;
struct Object_141002300_1;
struct Object_141002300
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_141002300_1
{
    int n00;                            // 0x00
};

extern int g_000000014A8ECFF0;   // 0x000000014A8ECFF0
extern int g_000000014A8ECFF4;   // 0x000000014A8ECFF4
extern Object_141000A70_1 g_000000014A96BAE8[];   // 0x000000014A96BAE8
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void sub_000000014100C750(float, float, float, float, int, int);   // 0x000000014100C750
bool GetRenderingToHD();   // 0x000000014158F0B0

// 0x0000000141002300
void sub_0000000141002300(Object_141002300* pArg1, unsigned char nArg2)
{
#line 3717 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(pArg1->n00 <= pArg1->n08, "prc->left <= prc->right");
#line 3718 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(pArg1->n04 <= pArg1->n0C, "prc->top <= prc->bottom");
    if (GetRenderingToHD())
    {
        sub_0000000141002B60(pArg1->n00, pArg1->n04, pArg1->n00 + 1, pArg1->n0C, nArg2, 5, 1);
        sub_0000000141002B60(pArg1->n08, pArg1->n04, pArg1->n08 + 1, pArg1->n0C + 1, nArg2, 5, 1);
        sub_0000000141002B60(pArg1->n00, pArg1->n04, pArg1->n08, pArg1->n04 + 1, nArg2, 5, 1);
        sub_0000000141002B60(pArg1->n00, pArg1->n0C, pArg1->n08, pArg1->n0C + 1, nArg2, 5, 1);
        return;
    }
    int nLocal1 = g_000000014A8ECFF0 - 1;
    int nLocal2 = 0;
    int nLocal3 = ((Object_141002300_1*)sub_0000000140352A80(&pArg1->n00, &nLocal2, &nLocal1))->n00;
    int nLocal4 = g_000000014A8ECFF0 - 1;
    int nLocal5 = 0;
    int nLocal6 = ((Object_141002300_1*)sub_0000000140352A80(&pArg1->n08, &nLocal5, &nLocal4))->n00;
    if (nLocal3 == nLocal6)
    {
        return;
    }
    int nLocal7 = g_000000014A8ECFF4 - 1;
    int nLocal8 = 0;
    int nLocal9 = ((Object_141002300_1*)sub_0000000140352A80(&pArg1->n04, &nLocal8, &nLocal7))->n00;
    int nLocal10 = g_000000014A8ECFF4 - 1;
    int nLocal11 = 0;
    int nLocal12 = ((Object_141002300_1*)sub_0000000140352A80(&pArg1->n0C, &nLocal11, &nLocal10))->n00;
    if (nLocal9 == nLocal12)
    {
        return;
    }
#line 3745 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(nLocal12 > nLocal9, "nY2 > nY1");
    int nLocal13 = ((int*)g_000000014A96BAE8)[(unsigned int)nArg2];
    *(unsigned char*)((char*)&nLocal13 + 3) = 255;
    sub_000000014100C750((float)nLocal3 + 0.5f, (float)nLocal9 + 0.5f, (float)nLocal6 + 0.5f, (float)nLocal9 + 0.5f, nLocal13, 3);
    sub_000000014100C750((float)nLocal6 + 0.5f, (float)nLocal9 + 0.5f, (float)nLocal6 + 0.5f, (float)nLocal12 + 0.5f, nLocal13, 3);
    sub_000000014100C750((float)nLocal6 + 0.5f, (float)nLocal12 + 0.5f, (float)nLocal3 + 0.5f, (float)nLocal12 + 0.5f, nLocal13, 3);
    sub_000000014100C750((float)nLocal3 + 0.5f, (float)nLocal12 + 0.5f, (float)nLocal3 + 0.5f, (float)nLocal9 + 0.5f, nLocal13, 3);
}
