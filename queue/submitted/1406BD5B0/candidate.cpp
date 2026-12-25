// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14041E630_1;
struct Object_1406BD5B0;
struct Object_1406BD5B0;
struct Object_1406BD5B0_2;
struct Object_1406BD5B0
{
    Object_1406BD5B0() = default; Object_1406BD5B0(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1406BD5B0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    unsigned char n80;                  // 0x80
};

void sub_00000001406BD6D0(void*);   // 0x00000001406BD6D0
void sub_0000000141002DC0(int, int, int, int, void*, int);   // 0x0000000141002DC0
float GetScale_14019F160();   // 0x000000014158F060
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}
void sub_00000001416D2B40(void*, Object_14041E630_1*, void*, float);   // 0x00000001416D2B40

// 0x00000001406BD5B0
void sub_00000001406BD5B0(void* pArg1, Object_1406BD5B0_2* pArg2, void* color)
{
#line 173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\showitems_common.cpp"
    D2_ASSERT_TEXT(color, "color");
    Object_1406BD5B0 tLocal1;
    tLocal1 = *(Object_1406BD5B0*)pArg1;
    sub_00000001406BD6D0(&tLocal1);
    sub_0000000141002DC0(tLocal1.n00, tLocal1.n04, tLocal1.n00 + tLocal1.n08, tLocal1.n04 + tLocal1.n0C, color, 1);
    if (UISystem::GetRenderingToHD())
    {
        sub_00000001416D2B40(&pArg2->n00, (Object_14041E630_1*)(&tLocal1), &pArg2->n80, GetScale_14019F160());
        return;
    }
    tLocal1.n04 -= 2;
    sub_00000001416D2B40(&pArg2->n00, (Object_14041E630_1*)(&tLocal1), &pArg2->n80, GetScale_14019F160());
}
