// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001409F1900(D2AssertSite*, const char*, ...);   // 0x00000001409F1900
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409F1900(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142E6F300;
struct Object_142E6F300_1;
struct Object_142E6F300_2;
struct Object_142E6F300_1;
struct Object_142E6F300_4;
struct Object_142E6F300_1;
struct Object_142E6F300
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xAB];
    float f13C;                         // 0x13C
    char _unk0x140[0x8];
    float f148;                         // 0x148
    float f14C;                         // 0x14C
    char _unk0x150[0x8];
    float f158;                         // 0x158
    float f15C;                         // 0x15C
    char _unk0x160[0x8];
    int n168;                           // 0x168
    char _unk0x16C[0x4];
    unsigned char n170;                 // 0x170
};
struct Object_142E6F300_1
{
    long long _unk0x00[8];
};
struct Object_142E6F300_2
{
    void* _unk0x00[8];
};
struct Object_142E6F300_4
{
    void* _unk0x00[8];
};

float sub_0000000140535100(float);   // 0x0000000140535100
void* bcMtx44_RH_Ortho(void*, float, float, float, float, float, float);   // 0x000000014379AC10
void* sub_000000014379B190(void*, float, float, float);   // 0x000000014379B190

// 0x0000000142E6F300
void sub_0000000142E6F300(Object_142E6F300* pArg1)
{
    switch (pArg1->n168)
    {
    case 0:
    {
        float fLocal1 = pArg1->f148 / pArg1->f14C;
        float fLocal2 = pArg1->f158;
        float fLocal3 = sub_0000000140535100(pArg1->f13C);
            Object_142E6F300_2 tLocal4;
            Object_142E6F300_1 tLocal5;
        tLocal5 = *(Object_142E6F300_1*)sub_000000014379B190(&tLocal4, fLocal3, fLocal1, fLocal2);
        *(Object_142E6F300_1*)(&pArg1->n90) = tLocal5;
        break;
    }
    case 1:
        Object_142E6F300_4 tLocal6;
        Object_142E6F300_1 tLocal7;
        tLocal7 = *(Object_142E6F300_1*)bcMtx44_RH_Ortho(&tLocal6, -0.5f * pArg1->f148, 0.5f * pArg1->f148, -0.5f * pArg1->f14C, 0.5f * pArg1->f14C, pArg1->f15C, pArg1->f158);
        *(Object_142E6F300_1*)(&pArg1->n90) = tLocal7;
        break;
    default:
#line 282 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\camera.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Invalid Camera Type");
    }
    pArg1->n170 = 0;
}
