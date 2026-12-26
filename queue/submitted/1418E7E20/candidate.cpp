// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_1418E7E20;
struct Object_1418E7E20_1;
struct Object_1418E7E20_2;
struct Object_1418E7E20
{
    Object_1418E7E20_1 sub_00000001418E7E20();
    char _unk0x00[0x140];
    int n140;                           // 0x140
};
struct Base_1418E7E20
{
    __m128 n00;
};
struct Object_1418E7E20_1 : Base_1418E7E20
{
};
struct Object_1418E7E20_2
{
    __m128 n00;                         // 0x00
    void* _unk0x10[4];
    __m128 n30;                         // 0x30
    void* _unk0x40[2];
};

extern __m128 g_0000000145FFCDE0;   // 0x0000000145FFCDE0
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value

// 0x00000001418E7E20
Object_1418E7E20_1 Object_1418E7E20::sub_00000001418E7E20()
{
    switch (this->n140)
    {
    case 1:
        return { { ((Object_1418E7E20_2*)this)[0].n00 } };
    case 2:
    {
        return { { sub_0000000141110BF0(sub_00000001414DCC20(((Object_1418E7E20_2*)this)[0].n30, ((Object_1418E7E20_2*)this)[0].n00), sub_00000001414DCC20(((Object_1418E7E20_2*)this)[1].n30, ((Object_1418E7E20_2*)this)[1].n00)) } };
    }
    case 3:
    {
        return { { sub_0000000141110BF0(sub_0000000141110BF0(sub_00000001414DCC20(((Object_1418E7E20_2*)this)[0].n30, ((Object_1418E7E20_2*)this)[0].n00), sub_00000001414DCC20(((Object_1418E7E20_2*)this)[1].n30, ((Object_1418E7E20_2*)this)[1].n00)), sub_00000001414DCC20(((Object_1418E7E20_2*)this)[2].n30, ((Object_1418E7E20_2*)this)[2].n00)) } };
    }
    case 4:
    {
        return { { sub_0000000141110BF0(sub_0000000141110BF0(sub_0000000141110BF0(sub_00000001414DCC20(((Object_1418E7E20_2*)this)[0].n30, ((Object_1418E7E20_2*)this)[0].n00), sub_00000001414DCC20(((Object_1418E7E20_2*)this)[1].n30, ((Object_1418E7E20_2*)this)[1].n00)), sub_00000001414DCC20(((Object_1418E7E20_2*)this)[2].n30, ((Object_1418E7E20_2*)this)[2].n00)), sub_00000001414DCC20(((Object_1418E7E20_2*)this)[3].n30, ((Object_1418E7E20_2*)this)[3].n00)) } };
    }
    default:
#line 173 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
        D2_ASSERT_TEXT(false, "false");
        return { { g_0000000145FFCDE0 } };
    }
}
