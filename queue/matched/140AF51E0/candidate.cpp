// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140AF51E0;
struct Object_140AF51E0_1;
struct Object_140AF51E0_2;
struct Object_140AF51E0_3;
struct Object_140AF51E0
{
    int n00;                            // 0x00
};
struct Object_140AF51E0_1
{
    int n00;                            // 0x00
};
struct Object_140AF51E0_2
{
    int n00;                            // 0x00
};
struct Object_140AF51E0_3
{
    int n00;                            // 0x00
};

int sub_0000000140AF3FC0(UNIT*);   // 0x0000000140AF3FC0
bool sub_0000000140AFD7E0(unsigned char);   // 0x0000000140AFD7E0

// 0x0000000140AF51E0
void sub_0000000140AF51E0(void* hMissile, Object_140AF51E0* pArg2, Object_140AF51E0_1* pArg3, Object_140AF51E0_2* pArg4, Object_140AF51E0_3* pArg5)
{
#line 2016 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(hMissile, "hMissile != nullptr");
    if (!hMissile)
    {
        pArg2->n00 = 0;
        pArg3->n00 = 0;
        pArg4->n00 = 0;
        pArg5->n00 = 0;
        return;
    }
    unsigned char aLocal1[4];
    *(int*)((char*)&aLocal1 + 0) = sub_0000000140AF3FC0((UNIT*)hMissile);
    pArg2->n00 = (char)aLocal1[(long long)(char)sub_0000000140AFD7E0(0)];
    pArg3->n00 = (char)aLocal1[(long long)(char)sub_0000000140AFD7E0(1)];
    pArg4->n00 = (char)aLocal1[(long long)(char)sub_0000000140AFD7E0(2)];
    pArg5->n00 = (char)aLocal1[(long long)(char)sub_0000000140AFD7E0(3)];
}
