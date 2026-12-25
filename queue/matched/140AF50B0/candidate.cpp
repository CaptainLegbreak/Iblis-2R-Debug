// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140AF50B0;
struct Object_140AF50B0_1;
struct Object_140AF50B0_2;
struct Object_140AF50B0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_140AF50B0_1
{
    unsigned char a00[4];
};
struct Object_140AF50B0_2
{
    int n00;                            // 0x00
};

extern char g_0000000145CF0E48[];   // 0x0000000145CF0E48
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void sub_0000000140AF40A0(UNIT*, int);   // 0x0000000140AF40A0
bool sub_0000000140AFD1C0(int);   // 0x0000000140AFD1C0
bool sub_0000000140AFD7F0(unsigned char);   // 0x0000000140AFD7F0

// 0x0000000140AF50B0
void sub_0000000140AF50B0(void* hMissile, Object_140AF50B0* pArg2)
{
#line 1848 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(hMissile, "hMissile != nullptr");
    if (!hMissile)
    {
        return;
    }
    Object_140AF50B0_1 tLocal2 = {};
    unsigned char nLocal1 = (unsigned char)sub_0000000140AFD1C0(pArg2->n00);
    tLocal2.a00[sub_0000000140AFD7F0(0)] = nLocal1;
    unsigned char nLocal3 = (unsigned char)sub_0000000140AFD1C0(((Object_140AF50B0_2*)sub_0000000140344000(&pArg2->n04, g_0000000145CF0E48))->n00);
    tLocal2.a00[sub_0000000140AFD7F0(1)] = nLocal3;
    unsigned char nLocal4 = (unsigned char)sub_0000000140AFD1C0(pArg2->n08);
    tLocal2.a00[sub_0000000140AFD7F0(2)] = nLocal4;
    unsigned char nLocal5 = (unsigned char)sub_0000000140AFD1C0((pArg2->n0C & 15) << 4 | pArg2->n10 & 15);
    tLocal2.a00[sub_0000000140AFD7F0(3)] = nLocal5;
    sub_0000000140AF40A0((UNIT*)hMissile, *(int*)((char*)&tLocal2 + 0));
}
