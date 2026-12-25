// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140AF83E0;
struct Object_140AF83E0_1;
struct Object_140AF83E0_2;
struct Object_140AF83E0
{
    Object_140AF83E0() = default; Object_140AF83E0(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_140AF83E0_1
{
    int _unk0x00[5];
};
struct Object_140AF83E0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};

int sub_0000000140AF3FC0(UNIT*);   // 0x0000000140AF3FC0
bool sub_0000000140AFD7F0(unsigned char);   // 0x0000000140AFD7F0

// 0x0000000140AF83E0
void sub_0000000140AF83E0(void* hMissile, Object_140AF83E0_2* pArg2)
{
#line 1867 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(hMissile, "hMissile != nullptr");
    if (!hMissile)
    {
        Object_140AF83E0 tLocal1;
        tLocal1.n00 = 0;
        tLocal1.n04 = 0;
        tLocal1.n08 = 0;
        tLocal1.n0C = 0;
        tLocal1.n10 = 0;
        *(Object_140AF83E0_1*)pArg2 = *(Object_140AF83E0_1*)(&tLocal1);
        return;
    }
    unsigned char aLocal2[4];
    *(int*)((char*)&aLocal2 + 0) = sub_0000000140AF3FC0((UNIT*)hMissile);
    pArg2->n00 = (char)aLocal2[sub_0000000140AFD7F0(0)];
    pArg2->n04 = (char)aLocal2[sub_0000000140AFD7F0(1)];
    pArg2->n08 = (char)aLocal2[sub_0000000140AFD7F0(2)];
    pArg2->n0C = (char)aLocal2[sub_0000000140AFD7F0(3)] >> 4 & 15;
    pArg2->n10 = (char)aLocal2[sub_0000000140AFD7F0(3)] & 15;
}
