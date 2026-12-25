// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A48280;
struct Object_142A48280_1;
struct Object_142A48280
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x37];
    unsigned char n48;                  // 0x48
};
struct Object_142A48280_1
{
    unsigned char n00;                  // 0x00
};
struct Interface_142A48280
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3();
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_00000001419C5DC0(void*, void*, int);   // 0x00000001419C5DC0

// 0x0000000142A48280
bool sub_0000000142A48280(Object_142A48280* pArg1)
{
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\Settings.cpp"
    D2_ASSERT_TEXT(!sub_00000001403975D0(&pArg1->n48), "!m_registryKey.empty()");
    if (pArg1->n08)
    {
        return sub_00000001419C5DC0(sub_000000014033DC20(&pArg1->n48), &((Object_142A48280_1*)(&pArg1->n10))->n00, 32);
    }
    pArg1->n0C = ((Interface_142A48280*)pArg1)->vf3();
}
