// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Object_1409E8A10;
struct Object_140C9ED20;
struct UNIT;
struct Object_140C767F0;
#pragma pack(push, 1)
struct Object_140C767F0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
    unsigned char n0A;                  // 0x0A
    unsigned short n0B;                 // 0x0B
    unsigned short n0D;                 // 0x0D
    unsigned short n0F;                 // 0x0F
    unsigned short n11;                 // 0x11
    unsigned short n13;                 // 0x13
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
    char _unk0x18[0x48];
};
#pragma pack(pop)

bool sub_00000001409EB290(void*);   // 0x00000001409EB290
// iblis: differs the caller takes one byte
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
unsigned char sub_0000000140AD1FE0(Object_1409E8A10*, unsigned char, unsigned char*, void*, unsigned char);   // 0x0000000140AD1FE0
void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80
void* sub_0000000140C82120(void*);   // 0x0000000140C82120
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140C767F0
void sub_0000000140C767F0(void* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, unsigned short nArg5, unsigned short nArg6, unsigned short nArg7, int nArg8, unsigned short nArg9, unsigned char nArg10)
{
    void* hUnit = SUNIT_GetServerUnit((Object_140C9ED20*)sub_0000000140C82120(pArg1), 1, nArg3);
#line 2620 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    void* pLocal2 = sub_00000001409F41F0((UNIT*)hUnit);
    Object_140C767F0 tLocal3;
    tLocal3.n00 = 113;
    tLocal3.n01 = nArg2;
    tLocal3.n02 = nArg3;
    tLocal3.n0B = nArg4;
    tLocal3.n0D = nArg5;
    tLocal3.n0F = nArg6;
    tLocal3.n11 = nArg7;
    tLocal3.n06 = nArg8;
    tLocal3.n0A = nArg10;
    tLocal3.n13 = nArg9;
    unsigned char nLocal4 = 0;
    unsigned char nLocal5 = 1;
    tLocal3.n15 = sub_0000000140AD1FE0((Object_1409E8A10*)pLocal2, 23, &nLocal4, &tLocal3.n17, 1);
    tLocal3.n16 = (unsigned char)sub_00000001409EB290(pLocal2);
    D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal3), (unsigned long long)(unsigned int)nLocal4);
}
