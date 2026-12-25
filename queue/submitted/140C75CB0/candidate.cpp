// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Object_1409E8A10;
struct Object_1409E96E0;
struct Object_140C9ED20;
struct UNIT;
struct Object_140C75CB0;
#pragma pack(push, 1)
struct Object_140C75CB0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned char n05;                  // 0x05
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
    int n0B;                            // 0x0B
    unsigned char n0F;                  // 0x0F
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    unsigned short n12;                 // 0x12
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
    char _unk0x18[0x3B];
};
#pragma pack(pop)

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
bool sub_00000001409E96E0(Object_1409E96E0*);   // 0x00000001409E96E0
// iblis: differs the caller takes one byte
bool sub_00000001409EB290(void*);   // 0x00000001409EB290
// iblis: differs the caller takes one byte
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
unsigned char sub_0000000140AD1FE0(Object_1409E8A10*, unsigned char, unsigned char*, void*, unsigned char);   // 0x0000000140AD1FE0
void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80
void* sub_0000000140C82120(void*);   // 0x0000000140C82120
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140C75CB0
void D2GAME_PACKETS_SendPacket0x68Ex(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7, unsigned char nArg8, unsigned char nArg9)
{
    Object_140C75CB0 tLocal1 = {};
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n05 = nArg4;
    tLocal1.n0A = nArg5;
    tLocal1.n0B = nArg6;
    void* hUnit = SUNIT_GetServerUnit((Object_140C9ED20*)sub_0000000140C82120(pArg1), 1, nArg3);
#line 507 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    void* pLocal3 = sub_00000001409F41F0((UNIT*)hUnit);
    tLocal1.n06 = (unsigned short)UnitGetGameX((UNIT*)hUnit);
    tLocal1.n08 = (unsigned short)UnitGetGameY((UNIT*)hUnit);
    tLocal1.n0F = nArg7;
    tLocal1.n10 = nArg9;
    tLocal1.n11 = (unsigned char)sub_00000001409E96E0((Object_1409E96E0*)pLocal3);
    if (tLocal1.n11 == 8)
    {
        tLocal1.n11 = 11;
    }
    int nLocal4 = StatsGetCurrentStat((UNIT*)hUnit, 67, 0);
#line 523 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(nLocal4 >= -0x8000 && nLocal4 < 0x7FFF, "nVel >= (-32768) && nVel < 32767");
    nLocal4 = (nLocal4 > -0x8000 ? nLocal4 : -0x8000) < 0x7FFF ? (nLocal4 > -0x8000 ? nLocal4 : -0x8000) : 0x7FFF;
    tLocal1.n12 = *(unsigned short*)((char*)&nLocal4 + 0);
    tLocal1.n14 = nArg8;
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = 1;
    tLocal1.n15 = sub_0000000140AD1FE0((Object_1409E8A10*)pLocal3, 23, &nLocal5, &tLocal1.n17, 1);
    tLocal1.n16 = (unsigned char)sub_00000001409EB290(pLocal3);
    D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal1), (unsigned long long)(unsigned int)nLocal5);
}
