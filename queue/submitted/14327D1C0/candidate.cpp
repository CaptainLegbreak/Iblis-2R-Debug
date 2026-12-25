// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14327D1C0;
struct Object_14327D1C0_1;
struct Object_14327D1C0_2;
struct Object_14327D1C0_3;
struct Object_14327D1C0_3
{
    void* _unk0x00[2];
};
struct Object_14327D1C0_2
{
    void* _unk0x00[1];
};
struct Object_14327D1C0_1
{
    void* _unk0x00[3];
};
struct Object_14327D1C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};

void* sub_0000000142CBFA30(void*, void*, void*, unsigned char);   // 0x0000000142CBFA30
void* sub_0000000142CC4100(void*);   // 0x0000000142CC4100
void* sub_0000000142CC61E0(void*);   // 0x0000000142CC61E0
void* sub_000000014327D170(void*, void*);   // 0x000000014327D170
void* sub_000000014327D350(void*);   // 0x000000014327D350
void* sub_000000014327D440(void*);   // 0x000000014327D440
void* sub_000000014327D460(void*, void*);   // 0x000000014327D460
void* sub_000000014327D4F0(void*, void*);   // 0x000000014327D4F0
void sub_000000014327D5C0(void*);   // 0x000000014327D5C0
void sub_000000014327DB90(void*);   // 0x000000014327DB90

// 0x000000014327D1C0
void* sub_000000014327D1C0(void* pArg1, void* pArg2)
{
#line 978 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
    D2_ASSERT_TEXT(!sub_0000000142CC4100(pArg1), "Impl() == nullptr");
    Object_14327D1C0 tLocal1;
    Object_14327D1C0_1 tLocal2;
    tLocal1 = *(Object_14327D1C0*)sub_000000014327D350(&tLocal2);
    Object_14327D1C0 tLocal3;
    tLocal3 = tLocal1;
    void* pLocal4 = sub_0000000142CBFA30(pArg1, tLocal3.p00, tLocal3.p08, tLocal3.n10);
    Object_14327D1C0_2 tLocal5;
    Object_14327D1C0_3 tLocal6;
    sub_000000014327D460(&tLocal6, sub_000000014327D4F0(&tLocal5, pArg1));
    sub_000000014327D170(pLocal4, sub_000000014327D440(pArg2));
    sub_000000014327DB90(&tLocal6);
    void* pLocal7 = sub_0000000142CC61E0(pArg1);
    sub_000000014327D5C0(&tLocal6);
    return pLocal7;
}
