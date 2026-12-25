// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419FC790;
struct Object_1419FC790_1;
struct Object_1419FC790
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    char _unk0x20[0x9];
    unsigned char n29;                  // 0x29
};
struct Object_1419FC790_1
{
    void* _unk0x00[2];
};

extern unsigned char g_000000014AF7A2FC;   // 0x000000014AF7A2FC
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001403EFA10(void*, void*);   // 0x00000001403EFA10
void sub_00000001419FDC40(void*);   // 0x00000001419FDC40

// 0x00000001419FC790
void* sub_00000001419FC790(Object_1419FC790* pArg1)
{
    sub_00000001419FDC40(&pArg1->n00);
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\RumbleManager.cpp"
    D2_ASSERT_TEXT(!g_000000014AF7A2FC, "!instantiated");
    g_000000014AF7A2FC = 1;
    void* pLocal2;
    void* pLocal1 = sub_00000001403EF270(&pLocal2);
    Object_1419FC790_1 tLocal3;
    void* pLocal4;
    pArg1->p18 = sub_0000000140347B40(sub_0000000140381240(&tLocal3, sub_00000001403EFA10(pLocal1, &pLocal4)));
    pArg1->n29 = 1;
    return pArg1;
}
