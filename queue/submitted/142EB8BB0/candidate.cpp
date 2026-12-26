// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EB6860;
struct Object_142EB6860_5;
struct Object_142EB8BB0;
struct Object_142EB8BB0_1;
struct Object_142EB8BB0_2;
struct Object_142EB8BB0_3;
struct Object_142EB8BB0_4;
struct Object_142EB8BB0_5;
struct Object_142EB8BB0_6;
struct Object_142EB8BB0_7;
struct Object_142EB8BB0_8;
struct Object_142EB8BB0_9;
struct Object_142EB8BB0_10;
struct Object_142EB8BB0_11;
struct Object_142EB8BB0
{
    void* p00;                          // 0x00
};
struct Object_142EB8BB0_1
{
    Object_142EB8BB0_3* p00;            // 0x00
    Object_142EB8BB0* p08;              // 0x08
    Object_142EB8BB0_2* p10;            // 0x10
    Object_142EB8BB0_4* p18;            // 0x18
    Object_142EB8BB0_6* p20;            // 0x20
    Object_142EB8BB0_7* p28;            // 0x28
    Object_142EB8BB0_8* p30;            // 0x30
    Object_142EB8BB0_9* p38;            // 0x38
    Object_142EB8BB0_11* p40;           // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_142EB8BB0_2
{
    void* p00;                          // 0x00
};
struct Object_142EB8BB0_3
{
    float f00;                          // 0x00
};
struct Object_142EB8BB0_4
{
    float f00;                          // 0x00
};
struct Object_142EB8BB0_5
{
    float f00;                          // 0x00
};
struct Object_142EB8BB0_6
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x24];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x83];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x107];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x7];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x13];
    float f1DC;                         // 0x1DC
    unsigned char n1E0;                 // 0x1E0
};
struct Object_142EB8BB0_7
{
    float f00;                          // 0x00
};
struct Object_142EB8BB0_8
{
    int n00;                            // 0x00
};
struct Object_142EB8BB0_9
{
    float f00;                          // 0x00
};
struct Object_142EB8BB0_10
{
    int _unk0x00[33];
};
struct Object_142EB8BB0_11
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
void* sub_000000014144E3F0(void*, void**);   // 0x000000014144E3F0
void sub_0000000142EB6860(Object_142EB6860*, void*, void*, void*, Object_142EB6860_5*, float, float);   // 0x0000000142EB6860
void sub_00000001441E4970(void*, float);   // 0x00000001441E4970
void sub_00000001441E7230(void*, float, unsigned char);   // 0x00000001441E7230
float sub_00000001441E72E0(void*, float);   // 0x00000001441E72E0
void sub_00000001441E9C00(void*);   // 0x00000001441E9C00
float sub_00000001441EB200(void*);   // 0x00000001441EB200
void* sub_00000001441F3090(float, void*, void*);   // 0x00000001441F3090
void sub_00000001441F7760(void*, int);   // 0x00000001441F7760
void sub_00000001441F7970(void*, float);   // 0x00000001441F7970
void sub_00000001441F7A00(void*, float);   // 0x00000001441F7A00

// 0x0000000142EB8BB0
void sub_0000000142EB8BB0(Object_142EB8BB0_1* pArg1)
{
    void* control = sub_00000001441F3090(pArg1->p00->f00, pArg1->p08->p00, pArg1->p10->p00);
#line 643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp"
    D2_ASSERT_TEXT(control, "control");
    if (pArg1->p18->f00 > 0.0f)
    {
        float fLocal2 = sub_00000001441EB200(control);
        float fLocal3 = 1.0f;
        float fLocal4 = fLocal2 * ((Object_142EB8BB0_5*)sub_00000001405EDAB0((float*)pArg1->p18, &fLocal3))->f00;
        sub_00000001441F7970(control, fLocal4);
        pArg1->p20->f1DC = fLocal4;
    }
    else
    {
        pArg1->p20->f1DC = 0.0f;
    }
    sub_00000001441F7A00(control, pArg1->p28->f00);
    sub_00000001441F7760(control, pArg1->p30->n00);
    if (pArg1->p20->p00)
    {
        sub_00000001441E9C00(pArg1->p20->p00);
        pArg1->p20->p00 = 0;
    }
    if (pArg1->p20->p08 && pArg1->p38->f00 > 0.0f)
    {
        pArg1->p20->p00 = pArg1->p20->p08;
        sub_000000014144E3F0(&pArg1->p20->n1C0, (void**)(&pArg1->p20->n1C8));
        *(Object_142EB8BB0_10*)(&pArg1->p20->nB8) = *(Object_142EB8BB0_10*)(&pArg1->p20->n34);
        float fLocal5 = sub_00000001441E72E0(pArg1->p20->p00, pArg1->p38->f00);
        sub_00000001441E4970(pArg1->p20->p00, fLocal5);
        switch (pArg1->p40->n00)
        {
        case 0:
        {
            unsigned char nLocal6 = 1;
            sub_00000001441E7230(control, pArg1->p38->f00, 1);
            break;
        }
        case 1:
        {
            unsigned char nLocal7 = 0;
            sub_00000001441E7230(control, pArg1->p38->f00, 0);
            break;
        }
        case 2:
        {
            unsigned char nLocal8 = 0;
            sub_00000001441E7230(control, pArg1->p38->f00, 0);
            void* pLocal9 = pArg1->p20;
            sub_0000000142EB6860((Object_142EB6860*)pLocal9, pArg1->p48, pArg1->p10->p00, pArg1->p08->p00, (Object_142EB6860_5*)pArg1->p50, pArg1->p00->f00, pArg1->p38->f00);
        }
        }
    }
    else
    {
        if (pArg1->p20->p08)
        {
            sub_00000001441E9C00(pArg1->p20->p08);
        }
    }
    pArg1->p20->p08 = control;
    pArg1->p20->n1E0 = 0;
}
