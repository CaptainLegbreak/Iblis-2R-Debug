// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct D2DynamicPathStrc;
struct Object_1409E8A10;
struct Object_140C9ED20;
struct UNIT;
struct Object_140C76980;
#pragma pack(push, 1)
struct Object_140C76980
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    int n12;                            // 0x12
    unsigned short n16;                 // 0x16
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    int n1A;                            // 0x1A
    unsigned short n1E;                 // 0x1E
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    unsigned char n24;                  // 0x24
    unsigned char n25;                  // 0x25
    unsigned char n26;                  // 0x26
    char _unk0x27[0x49];
};
#pragma pack(pop)

bool sub_00000001409EB290(void*);   // 0x00000001409EB290
// iblis: differs the caller takes one byte
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
unsigned char sub_0000000140AD1FE0(Object_1409E8A10*, unsigned char, unsigned char*, void*, unsigned char);   // 0x0000000140AD1FE0
void sub_0000000140C767F0(void*, unsigned char, int, unsigned short, unsigned short, unsigned short, unsigned short, int, unsigned short, unsigned char, int);   // 0x0000000140C767F0
void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80
unsigned char sub_0000000140C7E430(D2ClientStrc*, UNIT*);   // 0x0000000140C7E430
void* sub_0000000140C82120(void*);   // 0x0000000140C82120
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140C76980
void sub_0000000140C76980(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, int nArg5, unsigned short nArg6, unsigned short nArg7, unsigned short nArg8, unsigned short nArg9, unsigned char nArg10, int nArg11)
{
    void* pLocal1 = SUNIT_GetServerUnit((Object_140C9ED20*)sub_0000000140C82120(pArg1), nArg4, nArg5);
    unsigned char nLocal2 = sub_0000000140C7E430((D2ClientStrc*)pArg1, (UNIT*)pLocal1);
    if (nLocal2)
    {
        void* hUnit = SUNIT_GetServerUnit((Object_140C9ED20*)sub_0000000140C82120(pArg1), 1, nArg3);
#line 2670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        D2_ASSERT_TEXT(hUnit, "hUnit");
        if (!hUnit)
        {
            return;
        }
        Object_140C76980 tLocal4;
        tLocal4.p00 = sub_00000001409F41F0((UNIT*)hUnit);
        tLocal4.n10 = 114;
        tLocal4.n11 = nArg2;
        tLocal4.n12 = nArg3;
        tLocal4.n19 = nArg4;
        tLocal4.n1A = nArg5;
        tLocal4.n16 = nArg6;
        tLocal4.n18 = nArg10;
        tLocal4.n22 = nArg9;
        tLocal4.n1E = nArg7;
        tLocal4.n20 = nArg8;
        unsigned char nLocal5 = 0;
        unsigned char nLocal6 = 1;
        tLocal4.n24 = sub_0000000140AD1FE0((Object_1409E8A10*)tLocal4.p00, 22, &nLocal5, &tLocal4.n26, 1);
        tLocal4.n25 = (unsigned char)sub_00000001409EB290(tLocal4.p00);
        D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal4.n10), (unsigned long long)(unsigned int)nLocal5);
        return;
    }
    sub_0000000140C767F0(pArg1, nArg2, nArg3, (unsigned short)sub_00000001409F5770(pLocal1), (unsigned short)sub_00000001409F57A0(pLocal1), nArg7, nArg8, nArg6, nArg9, nArg10, nArg11);
}
