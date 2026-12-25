// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14034DD50;
struct Object_14034DD50_1;
struct Object_14034DD50_2;
struct Object_14034DD50_3;
struct Object_14034DD50_3
{
    void* _unk0x00[2];
};
struct Object_14034DD50_2
{
    void* _unk0x00[1];
};
struct Object_14034DD50_1
{
    void* _unk0x00[3];
};
struct Object_14034DD50
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};

void* sub_0000000140338850(void*);   // 0x0000000140338850
void* sub_000000014034DEB0(void*, void*);   // 0x000000014034DEB0
void* sub_0000000140350270(void*);   // 0x0000000140350270
void* sub_0000000140352580(void*, void*);   // 0x0000000140352580
void* sub_0000000140353CD0(void*, void*);   // 0x0000000140353CD0
void sub_00000001403567C0(void*);   // 0x00000001403567C0
void* sub_000000014035BD20(void*, void*, void*, unsigned char);   // 0x000000014035BD20
void sub_000000014035CBF0(void*);   // 0x000000014035CBF0
void* sub_000000014035E3A0(void*);   // 0x000000014035E3A0
void* sub_000000014035F030(void*);   // 0x000000014035F030

// 0x000000014034DD50
void* sub_000000014034DD50(void* pArg1, void* pArg2)
{
#line 978 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
    D2_ASSERT_TEXT(!sub_000000014035E3A0(pArg1), "Impl() == nullptr");
    Object_14034DD50 tLocal1;
    Object_14034DD50_1 tLocal2;
    tLocal1 = *(Object_14034DD50*)sub_0000000140350270(&tLocal2);
    void* pLocal3 = sub_000000014035BD20(pArg1, tLocal1.p00, tLocal1.p08, tLocal1.n10);
    Object_14034DD50_2 tLocal4;
    Object_14034DD50_3 tLocal5;
    sub_0000000140352580(&tLocal5, sub_0000000140353CD0(&tLocal4, pArg1));
    sub_000000014034DEB0(pLocal3, sub_0000000140338850(pArg2));
    sub_000000014035CBF0(&tLocal5);
    void* pLocal6 = sub_000000014035F030(pArg1);
    sub_00000001403567C0(&tLocal5);
    return pLocal6;
}
