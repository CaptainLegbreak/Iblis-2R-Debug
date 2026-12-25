// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403559D0;
struct Object_140348D30;
struct Object_140348D30_1;
struct Object_140348D30_2;
struct Object_140348D30_3;
struct Object_140348D30_4;
struct Object_140348D30
{
    void* _unk0x00[3];
};
struct Object_140348D30_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140348D30_2
{
    void* _unk0x00[5];
};
struct Object_140348D30_3
{
    void* _unk0x00[5];
};
struct Object_140348D30_4
{
    void* _unk0x00[4];
};

extern int g_0000000149945170;   // 0x0000000149945170
extern int g_0000000149945174;   // 0x0000000149945174
int sub_0000000140348BD0(void*);   // 0x0000000140348BD0
void sub_0000000140348C90(int, void*, void*, void*, void*);   // 0x0000000140348C90
void* sub_000000014034B670(void*, void*);   // 0x000000014034B670
void sub_000000014034BDA0(void*, void*);   // 0x000000014034BDA0
void* sub_0000000140352E60(void*);   // 0x0000000140352E60
void* sub_00000001403536A0(void*, void*, void*);   // 0x00000001403536A0
void* sub_00000001403559D0(Object_1403559D0*);   // 0x00000001403559D0
void* sub_0000000140355A50(int*, void*);   // 0x0000000140355A50
void sub_0000000140355CF0(void*);   // 0x0000000140355CF0
void sub_0000000140356B00(void*);   // 0x0000000140356B00
void sub_000000014035EE00(void*, void*);   // 0x000000014035EE00
void sub_00000001404687D0(void*);   // 0x00000001404687D0
void sub_0000000140923AC0();   // 0x0000000140923AC0
void sub_0000000140923AD0();   // 0x0000000140923AD0
void sub_0000000140B92B10();   // 0x0000000140B92B10
void sub_0000000140B92C60();   // 0x0000000140B92C60
void sub_00000001416CC400(void*);   // 0x00000001416CC400
void sub_00000001416CC420();   // 0x00000001416CC420
void sub_0000000142B780A0(void*);   // 0x0000000142B780A0

// 0x0000000140348D30
void* sub_0000000140348D30(void* pArg1, Object_140348D30_1* pArg2)
{
    Object_140348D30 tLocal1;
    sub_00000001403559D0((Object_1403559D0*)(&tLocal1));
    switch (pArg2->n9CF)
    {
    case 1:
    case 2:
    case 3:
        break;
    default:
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp"
        D2_ASSERT_TEXT(!"Unknown game version", "!\"Unknown game version\"");
        sub_0000000140355A50((int*)pArg1, 0);
        sub_0000000140356B00(&tLocal1);
        return pArg1;
    }
    sub_0000000140923AC0();
    Object_140348D30_2 tLocal3;
    void* pLocal2 = &tLocal3;
    sub_000000014035EE00(&tLocal1, sub_000000014034B670(pLocal2, (void*)sub_0000000140923AD0));
    sub_0000000140B92B10();
    Object_140348D30_3 tLocal5;
    void* pLocal4 = &tLocal5;
    sub_000000014035EE00(&tLocal1, sub_000000014034B670(pLocal4, (void*)sub_0000000140B92C60));
    if (!sub_0000000140348BD0(pArg2))
    {
        sub_0000000140355A50((int*)pArg1, 0);
        sub_0000000140356B00(&tLocal1);
        return pArg1;
    }
    sub_00000001416CC420();
    sub_00000001416CC400((void*)sub_0000000140348C90);
    g_0000000149945170 = 2;
    g_0000000149945174 = 1;
    sub_0000000142B780A0((void*)sub_00000001404687D0);
    Object_140348D30_4 tLocal6;
    sub_000000014034BDA0(pArg1, sub_00000001403536A0(&tLocal6, pArg2, sub_0000000140352E60(&tLocal1)));
    sub_0000000140355CF0(&tLocal6);
    sub_0000000140356B00(&tLocal1);
    return pArg1;
}
