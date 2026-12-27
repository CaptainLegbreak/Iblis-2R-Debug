// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1406AD7E0;
struct Object_140A6A180;
struct Object_140A6A4C0;
struct Object_140A6A4C0_1;
struct UNIT;
struct Object_1406AA210;
struct Object_1406AA210_1;
struct Object_1406AA210_2;
struct Object_1406AA210
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_1406AA210_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    int n10;                            // 0x10
};
struct Object_1406AA210_2
{
    Object_1406AA210_2() = default; Object_1406AA210_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int _unk0x08;
    int n0C;                            // 0x0C
};

extern char g_0000000149E89C98[];   // 0x0000000149E89C98
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_00000001406AD7E0(Object_1406AD7E0*, void*, void*, void*, void*, void*, void*);   // 0x00000001406AD7E0
void* sub_00000001406B1ED0(void*);   // 0x00000001406B1ED0
void* sub_00000001406B24C0(void*);   // 0x00000001406B24C0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
bool sub_0000000140A6A4C0(Object_140A6A4C0*, Object_140A6A4C0_1*);   // 0x0000000140A6A4C0

// 0x00000001406AA210
void sub_00000001406AA210(void* pArg1)
{
    void* pLocal1 = g_0000000149E89C98;
    void* pLocal2 = pLocal1;
    Object_1406AA210* pLocal3 = (Object_1406AA210*)sub_00000001406B1ED0(pLocal2);
    void* pLocal4 = sub_00000001406B24C0(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_1406AA210*)(&pLocal3->n14))
    {
        Object_1406AA210_1* pLocal5 = (Object_1406AA210_1*)pLocal3;
        void* pItem = sub_000000014039C750(pLocal5->n00, 4);
#line 1293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        D2_ASSERT_TEXT(pItem, "pItem");
        Object_1406AA210_2 tLocal7;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal7), pItem);
        if (sub_0000000140A6A4C0((Object_140A6A4C0*)(&tLocal7), (Object_140A6A4C0_1*)(&pLocal5->n04)))
        {
            continue;
        }
        if (tLocal7.n00 == 1 && (tLocal7.n0C == 5 || tLocal7.n0C == 12 || tLocal7.n0C == 4 || tLocal7.n0C == 11) && tLocal7.n00 == pLocal5->n04 && tLocal7.n0C == pLocal5->n10)
        {
            continue;
        }
        if (!tLocal7.n00 && tLocal7.n04 == 2)
        {
            continue;
        }
        unsigned char nLocal8 = (unsigned char)UnitGetGameY((UNIT*)pItem);
        unsigned char nLocal9 = (unsigned char)UnitGetGameX((UNIT*)pItem);
        unsigned char nLocal10 = sub_0000000140A43D20((UNIT*)pItem);
        unsigned char nLocal11 = sub_0000000140A3F330((UNIT*)pItem);
        unsigned char nLocal12 = (unsigned char)UnitGetMode((UNIT const*)pItem);
        sub_00000001406AD7E0((Object_1406AD7E0*)pArg1, &pLocal5->n00, &nLocal12, &nLocal11, &nLocal10, &nLocal9, &nLocal8);
    }
}
