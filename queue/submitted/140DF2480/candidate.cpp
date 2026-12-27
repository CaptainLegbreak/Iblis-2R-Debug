// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct D2GameStrc;
struct Object_140D7E850_1;
struct Object_140DF9660;
struct UNIT;
struct Object_140DF2480_1;
struct Object_140DF2480_2;
struct Object_140DF2480_3;
struct Object_140DF2480_4;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140DF2480_1
{
    char _unk0x00[0x7];
    unsigned char n07;                  // 0x07
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
};
struct Object_140DF2480_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_140DF2480_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
#pragma pack(push, 1)
struct Object_140DF2480_4
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    int n03;                            // 0x03
};
#pragma pack(pop)

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_PACKETS_SendHeaderOnlyPacket(void*, unsigned char);   // 0x0000000140C750D0
void sub_0000000140C79B00(void*, void*);   // 0x0000000140C79B00
void* sub_0000000140C82120(void*);   // 0x0000000140C82120
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void* sub_0000000140D7E880(void*, void*, void*);   // 0x0000000140D7E880
int sub_0000000140DF2770(D2GameStrc*, UNIT*, int);   // 0x0000000140DF2770
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140DF9530(D2GameStrc*, short, int*, int*);   // 0x0000000140DF9530
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DF9660(Object_140D7E850_1*, unsigned short, Object_140DF9660*);   // 0x0000000140DF9660
void* data(void*);   // 0x0000000140E00F20
bool empty(void*);   // 0x0000000140E01080

// 0x0000000140DF2480
void sub_0000000140DF2480(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 359);
    unsigned char nLocal2 = pArg1->gameVersion;
    Object_140DF2480_1* pLocal3 = (Object_140DF2480_1*)sub_0000000140A8D100(nLocal2, nLocal1);
    if (!pLocal3 || !pLocal3->n07)
    {
        return;
    }
    int nLocal4;
    void* pLocal5;
    if (pLocal3->n10 && (pLocal3->n10 > 42 || (nLocal4 = pLocal3->n10 - 1, pLocal5 = sub_0000000140BC9360((D2GameStrc*)pArg1, CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg2, 0)), !sub_00000001409A5180((void**)pLocal5, nLocal4, 0))) && (!pLocal3->n11 || sub_0000000140DF2770((D2GameStrc*)pArg1, (UNIT*)pArg3, StatsGetCurrentStat(CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg2, 0), 12, 0) < pLocal3->n11)))
    {
        return;
    }
    D2GAME_PACKETS_SendHeaderOnlyPacket(pArg2, 79);
    int nLocal7;
    Object_140DF2480_2* pLocal6 = (Object_140DF2480_2*)sub_0000000140D7E880(sub_0000000140C82120(pArg2), pArg3, &nLocal7);
    if (!pLocal6)
    {
        return;
    }
    unsigned short nLocal8 = (unsigned short)UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 374);
    if (empty(&pLocal6->n18))
    {
        sub_0000000140DF9660((Object_140D7E850_1*)sub_0000000140C82120(pArg2), nLocal8, (Object_140DF9660*)pLocal6);
    }
    void* pLocal9 = data(&pLocal6->n18);
    int nLocal11;
    int nLocal12;
    int nLocal10 = sub_0000000140DF9530((D2GameStrc*)pArg1, (short)nLocal8, &nLocal11, &nLocal12);
#line 387 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(nLocal10 != -1, "LastOffset != -1");
    int nLocal13 = 0;
    for (; nLocal13 < nLocal10; ++nLocal13)
    {
        if (((Object_140DF2480_3*)pLocal9)[nLocal13].n0C && !((Object_140DF2480_3*)pLocal9)[nLocal13].n08)
        {
            Object_140DF2480_4 tLocal14;
            tLocal14.n00 = 78;
            tLocal14.n01 = ((Object_140DF2480_3*)pLocal9)[nLocal13].n00;
            tLocal14.n03 = ((Object_140DF2480_3*)pLocal9)[nLocal13].n04;
            sub_0000000140C79B00(pArg2, &tLocal14);
        }
    }
}
