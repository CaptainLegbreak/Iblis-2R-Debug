// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C9ED20;
struct Object_140C76D90;
#pragma pack(push, 1)
struct Object_140C76D90
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
};
#pragma pack(pop)

void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80
void* sub_0000000140C82120(void*);   // 0x0000000140C82120
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140C76D90
void D2GAME_PACKETS_SendPacket0x51(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, unsigned short nArg5, unsigned short nArg6, unsigned short nArg7, unsigned char nArg8, unsigned char nArg9)
{
    void* hUnit = SUNIT_GetServerUnit((Object_140C9ED20*)sub_0000000140C82120(pArg1), nArg3, nArg4);
#line 908 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    Object_140C76D90 tLocal2;
    tLocal2.n00 = nArg2;
    tLocal2.n01 = nArg3;
    tLocal2.n02 = nArg4;
    tLocal2.n06 = nArg5;
    tLocal2.n08 = nArg6;
    tLocal2.n0A = nArg7;
    tLocal2.n0C = nArg8;
    tLocal2.n0D = nArg9;
    D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal2), 14);
}
