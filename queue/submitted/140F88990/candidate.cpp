// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140F88990;
struct Object_140F88990_1;
struct Object_140F88990_2;
struct Object_140F88990_3;
struct Object_140F88990_4;
struct Object_140F88990_5;
struct Object_140F88990_6;
struct Object_140F88990
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_140F88990_2
{
    long long _unk0x00[9];
};
struct Object_140F88990_1
{
    char _unk0x00[0x160];
    Object_140F88990_2 a160[1];
};
struct Object_140F88990_3
{
    long long _unk0x00[4];
};
struct Object_140F88990_4
{
    void* _unk0x00[3];
};
struct Object_140F88990_5
{
    void* _unk0x00[4];
};
struct Object_140F88990_6
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};

extern char g_000000014A89DD80[];   // 0x000000014A89DD80
void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000140F8A6B0(void*, void*);   // 0x0000000140F8A6B0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000140F8AE10(void*, void*);   // 0x0000000140F8AE10
void* sub_0000000140F8B190(void*);   // 0x0000000140F8B190
void* sub_0000000140F8C800(void*, void*);   // 0x0000000140F8C800
void sub_0000000140F8C9F0(void*, void*, void*);   // 0x0000000140F8C9F0

// 0x0000000140F88990
void* sub_0000000140F88990(Object_140F88990_1* pArg1, Object_140F88990* pArg2, int nArg3, void* pArg4)
{
#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\SpriteColoringHelper.cpp"
    D2_ASSERT_TEXT(nArg3 < 21, "transform < NUM_ITRANSFORMS");
    if (nArg3 >= 21)
    {
        __stosb((unsigned char*)(&pArg2->n28), 0, 32);
        InlineString16(&pArg2->n00);
        return pArg2;
    }
    if (!pArg4)
    {
        sub_0000000140F8A6B0(pArg2, &pArg1->a160[nArg3]);
        return pArg2;
    }
    void* pLocal1 = (Object_140F88990_3*)g_000000014A89DD80 + nArg3;
    Object_140F88990_4 tLocal2;
    sub_0000000140F8C9F0(pLocal1, &tLocal2, pArg4);
    void* pLocal3 = (Object_140F88990_3*)g_000000014A89DD80 + nArg3;
    Object_140F88990_5 tLocal4;
    if (sub_0000000140F8AE10(&tLocal2, sub_0000000140F8C800(pLocal3, &tLocal4)))
    {
        sub_0000000140F8A6B0(pArg2, &((Object_140F88990_6*)sub_0000000140F8B190(&tLocal2))->nB8);
        return pArg2;
    }
    else
    {
        sub_0000000140F8A6B0(pArg2, &pArg1->a160[nArg3]);
        return pArg2;
    }
}
