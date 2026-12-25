// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140A5F0C0(D2AssertSite*, const char*, ...);   // 0x0000000140A5F0C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140A5F0C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_140728670;
struct Object_1415B4800;
struct Object_1415B0A30;
struct Object_1415B0A30_1;
struct Object_1415B0A30_2;
struct Object_1415B0A30_3;
struct Object_1415B0A30
{
    char _unk0x00[0x52];
    unsigned char n52;                  // 0x52
    char _unk0x53[0x1D];
    unsigned char n70;                  // 0x70
};
struct Object_1415B0A30_1
{
    void* p00;                          // 0x00
};
struct Object_1415B0A30_2
{
    void* p00;                          // 0x00
};
struct Object_1415B0A30_3
{
    void* _unk0x00[2];
};

void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
void sub_0000000140728670(Object_140728670*, void*);   // 0x0000000140728670
void sub_00000001415B4800(Object_1415B4800*, void*);   // 0x00000001415B4800

// 0x00000001415B0A30
void sub_00000001415B0A30(Object_1415B0A30* pArg1, void* pArg2)
{
#line 297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Widget.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n52, "!m_fitToParent", "Cannot call SetRect on fitToParent widget. Setting this would set the parent's rect, this is likely unintended");
    void* pLocal1 = &pArg1->n70;
    void* pLocal2;
    sub_0000000140728670((Object_140728670*)pLocal1, ((Object_1415B0A30_1*)sub_000000014041E570((Object_14041E570_1*)pArg2, (Object_14041E570*)(&pLocal2)))->p00);
    void* pLocal3 = &pArg1->n70;
    Object_1415B0A30_3 tLocal4;
    sub_00000001415B4800((Object_1415B4800*)pLocal3, ((Object_1415B0A30_2*)sub_000000014041E630((Object_14041E630_1*)pArg2, (Object_14041E630*)(&tLocal4)))->p00);
}
