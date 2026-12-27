// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct Object_1404863D0;
struct Object_140C83F60;
struct Object_140C83FA0;
struct Object_140C9ED20;
struct D2TradeStateStrc;
struct Object_140DC2BB0;
struct Object_140DC2BB0_1;
struct Object_140DC2BB0_2;
struct Object_140DC2BB0_3;
struct Object_140DC3CC0_2;
struct Object_140DC3F70_1;
struct Object_140DC4030;
struct Object_140DC4320_1;
struct UNIT;
struct Object_140DB14A0;
struct Object_140DB14A0_1;
struct Object_140DB14A0_2;
struct Object_140DB14A0_3;
struct Object_140DB14A0_4;
struct Object_140DB14A0_5;
struct Object_140DB14A0_6;
struct Object_140DB14A0_8;
struct Object_140DB14A0_9;
struct Object_140DB14A0_10;
struct Object_140DB14A0_11;
struct Object_140DB14A0
{
    void* _unk0x00[2];
};
struct Object_140DB14A0_11
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    char _unk0x06[0xA];
};
#pragma pack(push, 1)
struct Object_140DB14A0_1
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
    char _unk0x0F[0x9];
    Object_140DB14A0_11 a18[1];
};
#pragma pack(pop)
struct Object_140DB14A0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_140DB14A0_8* p10;            // 0x10
};
struct Object_140DB14A0_3
{
    void* _unk0x00[6];
};
struct Object_140DB14A0_4
{
    void* _unk0x00[3];
};
struct Object_140DB14A0_5
{
    void* _unk0x00[2];
};
struct Object_140DB14A0_6
{
    void* _unk0x00[2];
};
struct D2TradeStateStrc
{
    int nOtherId;                       // 0x00
    int nTradeId;                       // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int nAgreedId;                      // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
};
struct Object_140DB14A0_8
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140DB14A0_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned short n1C;                 // 0x1C
    unsigned short n1E;                 // 0x1E
};
#pragma pack(push, 1)
struct Object_140DB14A0_10
{
    char _unk0x00[0x6];
    int n06;                            // 0x06
    int n0A;                            // 0x0A
    int n0E;                            // 0x0E
};
#pragma pack(pop)

void sub_00000001404863D0(Object_1404863D0*);   // 0x00000001404863D0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140C83F60(Object_140C83F60*, void**);   // 0x0000000140C83F60
void* sub_0000000140C83FA0(Object_140C83FA0*);   // 0x0000000140C83FA0
void sub_0000000140C8E9F0(void*);   // 0x0000000140C8E9F0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140DB7CE0(void*, void*, int);   // 0x0000000140DB7CE0
int sub_0000000140DB7D40(void*, void*, void*, void*, unsigned char);   // 0x0000000140DB7D40
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_0000000140DB8080(void*, void*, UNIT*, D2TradeStateStrc*, UNIT*, D2TradeStateStrc*);   // 0x0000000140DB8080
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_0000000140DBAA90(void*, void*, void*, D2TradeStateStrc*);   // 0x0000000140DBAA90
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140DBB010(void*, void*, void*, void*);   // 0x0000000140DBB010
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140DBB3B0(void*, void*, void*);   // 0x0000000140DBB3B0
// iblis: differs the result is used here
void sub_0000000140DC1D20(void*, void*);   // 0x0000000140DC1D20
void sub_0000000140DC2720(void*, void*);   // 0x0000000140DC2720
void* sub_0000000140DC2890(void*, void*);   // 0x0000000140DC2890
void sub_0000000140DC29C0(void*, void*);   // 0x0000000140DC29C0
void sub_0000000140DC2B00(void*, void*, void*);   // 0x0000000140DC2B00
void* sub_0000000140DC2BB0(Object_140DC2BB0*, Object_140DC2BB0_1*, Object_140DC2BB0_2*, Object_140DC2BB0_3*, void*);   // 0x0000000140DC2BB0
void sub_0000000140DC2C30(void*, void*, void*, void*);   // 0x0000000140DC2C30
void sub_0000000140DC2D30(void*, void*, void*);   // 0x0000000140DC2D30
void sub_0000000140DC2FF0(void*, void*);   // 0x0000000140DC2FF0
void sub_0000000140DC3340(void*);   // 0x0000000140DC3340
bool sub_0000000140DC3BA0(int**);   // 0x0000000140DC3BA0
bool sub_0000000140DC3CC0(Object_140DC3CC0_2*);   // 0x0000000140DC3CC0
bool sub_0000000140DC3F70(Object_140DC3F70_1*);   // 0x0000000140DC3F70
bool sub_0000000140DC4030(Object_140DC4030*);   // 0x0000000140DC4030
bool sub_0000000140DC4320(Object_140DC4320_1*);   // 0x0000000140DC4320

// 0x0000000140DB14A0
int sub_0000000140DB14A0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal10 = pArg3;
    void* hClient = UnitGetClient((UNIT*)pArg2);
#line 3084 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    D2_ASSERT_TEXT(hClient, "hClient");
    void* pLocal12 = sub_0000000140C83FA0((Object_140C83FA0*)hClient);
    sub_00000001404863D0((Object_1404863D0*)pLocal12);
    void* pLocal14;
    Object_140DB14A0 tLocal13;
    sub_0000000140DC2FF0(&tLocal13, sub_0000000140DC2890(&pLocal14, pLocal12));
    Object_140DB14A0_1* pLocal15 = 0;
    if (!sub_0000000140DBB010(pArg1, pLocal10, &pLocal15, pLocal12))
    {
        int nLocal1 = 2;
        sub_0000000140DC3340(&tLocal13);
        return nLocal1;
    }
    unsigned char nLocal16 = pLocal15->n0D;
    D2TradeStateStrc* pLocal17 = 0;
    sub_0000000140C83F60((Object_140C83F60*)hClient, (void**)(&pLocal17));
    Object_140DB14A0_2 tLocal19 = {};
    void* pLocal18 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, pLocal15->n09);
    if (pLocal18 && !StatsGetState_1409D1C80((UNIT*)pLocal18, 186) && !StatsGetState_1409D1C80((UNIT*)pLocal18, 7) && pLocal18 != pArg2)
    {
        tLocal19.p00 = UnitGetClient((UNIT*)pLocal18);
        if (tLocal19.p00)
        {
            tLocal19.p08 = pLocal18;
            sub_0000000140C83F60((Object_140C83F60*)tLocal19.p00, (void**)(&tLocal19.p10));
        }
    }
    Object_140DB14A0_3 tLocal20;
    sub_0000000140DC2BB0((Object_140DC2BB0*)(&tLocal20), (Object_140DC2BB0_1*)(&pLocal17), (Object_140DC2BB0_2*)(&pLocal15), (Object_140DC2BB0_3*)(&pArg2), &tLocal19);
    void* pLocal21;
    sub_0000000140DC29C0(&pLocal21, &pLocal17);
    Object_140DB14A0_4 tLocal22;
    sub_0000000140DC2C30(&tLocal22, &tLocal19, &pLocal15, &pArg2);
    Object_140DB14A0_5 tLocal23;
    sub_0000000140DC2B00(&tLocal23, &pLocal17, &pLocal15);
    Object_140DB14A0_6 tLocal24;
    sub_0000000140DC2D30(&tLocal24, &tLocal19, &pArg2);
    if (!sub_0000000140DBB3B0(pArg1, &pLocal15->n0E, (void*)(unsigned long long)(unsigned int)pLocal15->n0D))
    {
        int nLocal2 = sub_0000000140DB7D40(pArg1, pArg2, hClient, pLocal17, 0);
        sub_0000000140DC3340(&tLocal13);
        return nLocal2;
    }
    if (sub_0000000140DC3F70((Object_140DC3F70_1*)(&tLocal20)))
    {
        sub_0000000140DB7D40(pArg1, pArg2, hClient, pLocal17, 0);
    }
    if (sub_0000000140DC3BA0((int**)(&pLocal21)) && sub_0000000140DC4030((Object_140DC4030*)(&tLocal22)))
    {
        int nLocal25 = UnitGetIdEx((UNIT*)tLocal19.p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0xC5B);
        pLocal17->n08 = nLocal25;
        pLocal17->nOtherId = pLocal15->n01;
        pLocal17->nTradeId = 1;
        pLocal17->nAgreedId = 0;
    }
    Object_140DB14A0_9 tLocal28;
    if (sub_0000000140DC3CC0((Object_140DC3CC0_2*)(&tLocal23)) && sub_0000000140DC4030((Object_140DC4030*)(&tLocal22)))
    {
        ++pLocal17->nTradeId;
        ++tLocal19.p10->n04;
        pLocal17->n0C = pLocal15->n05;
        sub_0000000140DC2720(&pLocal17->n18, &pLocal17->n30);
        sub_0000000140C8E9F0(&pLocal17->n18);
        int nLocal26 = 0;
        for (; nLocal26 < nLocal16; ++nLocal26)
        {
            void* pLocal27 = &pLocal17->n18;
            tLocal28.n00 = *(int*)((char*)pLocal15 + (long long)nLocal26 * 16 + 14);
            tLocal28.n04 = *(int*)((char*)pLocal15 + (long long)nLocal26 * 16 + 22);
            tLocal28.n08 = *(int*)((char*)pLocal15 + (long long)nLocal26 * 16 + 18);
            tLocal28.n0C = pLocal15->a18[nLocal26].n02;
            tLocal28.n0E = pLocal15->a18[nLocal26].n04;
            sub_0000000140DC1D20(pLocal27, &tLocal28);
        }
        if (!sub_0000000140DBAA90(pArg1, pArg2, hClient, (D2TradeStateStrc*)pLocal17))
        {
            int nLocal3 = sub_0000000140DB7D40(pArg1, pArg2, hClient, pLocal17, 0);
            sub_0000000140DC3340(&tLocal13);
            return nLocal3;
        }
        if (!sub_0000000140DB8080(pArg1, hClient, (UNIT*)pArg2, (D2TradeStateStrc*)pLocal17, (UNIT*)tLocal19.p08, (D2TradeStateStrc*)tLocal19.p10) || !sub_0000000140DB8080(pArg1, tLocal19.p00, (UNIT*)tLocal19.p08, (D2TradeStateStrc*)tLocal19.p10, (UNIT*)pArg2, (D2TradeStateStrc*)pLocal17))
        {
            int nLocal4 = sub_0000000140DB7D40(pArg1, pArg2, hClient, pLocal17, 0);
            sub_0000000140DC3340(&tLocal13);
            return nLocal4;
        }
        int nLocal5 = 0;
        sub_0000000140DC3340(&tLocal13);
        return nLocal5;
    }
    pLocal17->nOtherId = pLocal15->n01;
    if (!sub_0000000140DC4320((Object_140DC4320_1*)(&tLocal24)))
    {
        sub_0000000140DB7CE0(pArg1, hClient, pLocal17->nOtherId);
        int nLocal6 = 0;
        sub_0000000140DC3340(&tLocal13);
        return nLocal6;
    }
    int nLocal29 = UnitGetIdEx((UNIT*)tLocal19.p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0xC96);
    pLocal17->n08 = nLocal29;
    pLocal17->nOtherId = pLocal15->n01;
    pLocal17->nTradeId = 1;
    pLocal17->nAgreedId = 0;
    pLocal17->n0C = pLocal15->n05;
    sub_0000000140C8E9F0(&pLocal17->n30);
    sub_0000000140C8E9F0(&pLocal17->n18);
    int nLocal30 = 0;
    for (; nLocal30 < nLocal16; ++nLocal30)
    {
        void* pLocal31 = &pLocal17->n18;
        tLocal28.n10 = *(int*)((char*)pLocal15 + (long long)nLocal30 * 16 + 14);
        tLocal28.n14 = *(int*)((char*)pLocal15 + (long long)nLocal30 * 16 + 22);
        tLocal28.n18 = *(int*)((char*)pLocal15 + (long long)nLocal30 * 16 + 18);
        tLocal28.n1C = pLocal15->a18[nLocal30].n02;
        tLocal28.n1E = pLocal15->a18[nLocal30].n04;
        sub_0000000140DC1D20(pLocal31, &tLocal28.n10);
    }
    if (!sub_0000000140DBAA90(pArg1, pArg2, hClient, (D2TradeStateStrc*)pLocal17))
    {
        int nLocal7 = sub_0000000140DB7D40(pArg1, pArg2, hClient, pLocal17, 0);
        sub_0000000140DC3340(&tLocal13);
        return nLocal7;
    }
    if (!sub_0000000140DB8080(pArg1, tLocal19.p00, (UNIT*)tLocal19.p08, (D2TradeStateStrc*)tLocal19.p10, (UNIT*)pArg2, (D2TradeStateStrc*)pLocal17))
    {
        int nLocal8 = sub_0000000140DB7D40(pArg1, pArg2, hClient, pLocal17, 0);
        sub_0000000140DC3340(&tLocal13);
        return nLocal8;
    }
    int nLocal9 = 0;
    sub_0000000140DC3340(&tLocal13);
    return nLocal9;
}
