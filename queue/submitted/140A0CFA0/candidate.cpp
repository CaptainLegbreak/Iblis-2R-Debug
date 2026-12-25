// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A174D0;
struct Object_140A175B0;
struct Object_140A19E30;
struct Object_140A24C50_1;
struct Object_140A0CFA0;
struct Object_140A0CFA0_1;
struct Object_140A0CFA0_2;
struct Object_140A0CFA0_3;
struct Object_140A0CFA0_4;
struct Object_140A0CFA0_5;
struct Object_140A0CFA0_6;
struct Object_140A0CFA0_7;
struct Object_140A0CFA0
{
    int n00;                            // 0x00
};
struct Object_140A0CFA0_1
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x248];
    unsigned char n268;                 // 0x268
};
struct Object_140A0CFA0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140A0CFA0_3
{
    void* _unk0x00[3];
};
struct Object_140A0CFA0_4
{
    long long _unk0x00[5004];
};
struct Object_140A0CFA0_5
{
    void* p00;                          // 0x00
};
struct Object_140A0CFA0_6
{
    void* p00;                          // 0x00
};
struct Object_140A0CFA0_7
{
    void* _unk0x00[2];
};

void* sub_0000000140390C30();   // 0x0000000140390C30
void sub_0000000140A0E4D0(void*, char const*, ...);   // 0x0000000140A0E4D0
void* sub_0000000140A0F100(long long, unsigned char*);   // 0x0000000140A0F100
void* sub_0000000140A0F660(Object_140A24C50_1*, void*, void*, void*, int, int);   // 0x0000000140A0F660
// iblis: differs the caller passes 4 bytes
void* sub_0000000140A174D0(Object_140A174D0*, void*, void*);   // 0x0000000140A174D0
void* sub_0000000140A17540(void*, void*, void*);   // 0x0000000140A17540
void* sub_0000000140A175B0(Object_140A175B0*, void*, int);   // 0x0000000140A175B0
void* sub_0000000140A182C0(void*, void*);   // 0x0000000140A182C0
void* sub_0000000140A18380(void*, void*);   // 0x0000000140A18380
void* sub_0000000140A18BC0(void*, void*);   // 0x0000000140A18BC0
void* sub_0000000140A19390(void*);   // 0x0000000140A19390
void* sub_0000000140A19E30(void*, Object_140A19E30*);   // 0x0000000140A19E30
void sub_0000000140A1B020(void*);   // 0x0000000140A1B020
void* sub_0000000140A1B120(void*);   // 0x0000000140A1B120
// iblis: differs the result is used here
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
void* sub_0000000140A24220(void*, void*);   // 0x0000000140A24220
void* sub_0000000140A24690(void*);   // 0x0000000140A24690
void* sub_0000000140A246B0(void*);   // 0x0000000140A246B0
void* sub_0000000140A24C80(void*);   // 0x0000000140A24C80
void* sub_0000000140A24CB0(void*);   // 0x0000000140A24CB0
void* sub_0000000140A26130(void*);   // 0x0000000140A26130

// 0x0000000140A0CFA0
void* DesecrateGetManualZoneForZoneGroup(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0CFA0_1* pLocal2 = (Object_140A0CFA0_1*)sub_0000000140A0F100((long long)pLocal1, 0);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetManualZoneForZoneGroup - No config found.");
        return 0;
    }
    int nLocal4;
    int nLocal3 = ((Object_140A0CFA0*)sub_0000000140A18380(&nLocal4, &nArg1))->n00;
    int nLocal5 = nLocal3;
    void* pLocal6 = sub_0000000140A24CB0(&pLocal2->n268);
    void* pLocal7 = sub_0000000140A246B0(&pLocal2->n268);
    Object_140A0CFA0_2* pLocal8 = (Object_140A0CFA0_2*)sub_0000000140A175B0((Object_140A175B0*)pLocal7, pLocal6, nLocal5);
    if (pLocal8 == sub_0000000140A24CB0(&pLocal2->n268))
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetManualZoneForZoneGroup - No zone group with id %d found.", nArg1);
        return 0;
    }
    if (sub_0000000140A26130(&pLocal8->n08) <= (void*)0)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetManualZoneForZoneGroup - Zone group with id %d has no zones.", nArg1);
        return 0;
    }
    Object_140A0CFA0_3 tLocal9;
    sub_0000000140A19E30(&tLocal9, (Object_140A19E30*)(&pLocal8->n08));
    Object_140A0CFA0_4 tLocal10;
    sub_0000000140A19390(&tLocal10);
    sub_0000000140A0F660((Object_140A24C50_1*)(&tLocal9), &tLocal10, pArg3, pArg4, pLocal2->n18, pLocal2->n1C);
    if (sub_0000000140A26130(&tLocal9) > (void*)0)
    {
        unsigned int nLocal11 = sub_0000000140A20210(pArg2, (int)(long long)sub_0000000140A26130(&tLocal9));
        void* pLocal12 = sub_0000000140A24220(&tLocal9, (void*)(unsigned long long)nLocal11);
        void* pLocal14;
        void* pLocal13 = ((Object_140A0CFA0_5*)sub_0000000140A18BC0(&pLocal14, pLocal12))->p00;
        void* pLocal15 = pLocal13;
        void* pLocal16 = sub_0000000140A24C80(&pLocal8->n08);
        void* pLocal17 = sub_0000000140A24690(&pLocal8->n08);
        void* pLocal18 = sub_0000000140A17540(pLocal17, pLocal16, pLocal15);
#line 613 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
        D2_ASSERT_TEXT(pLocal18 != sub_0000000140A24C80(&pLocal8->n08), "zoneIter != zoneGroup->zones.end()");
        void* pLocal19 = pLocal18;
        sub_0000000140A1B020(&tLocal10);
        sub_0000000140A1B120(&tLocal9);
        return pLocal19;
    }
    else
    {
        if (sub_0000000140A26130(&tLocal10) > (void*)0)
        {
            unsigned int nLocal20 = sub_0000000140A20210(pArg2, (int)(long long)sub_0000000140A26130(&tLocal10));
            void* pLocal21 = sub_0000000140A24220(&tLocal10, (void*)(unsigned long long)nLocal20);
            Object_140A0CFA0_7 tLocal23;
            void* pLocal22 = ((Object_140A0CFA0_6*)sub_0000000140A182C0(&tLocal23, pLocal21))->p00;
            void* pLocal24 = pLocal22;
            void* pLocal25 = sub_0000000140A24C80(&pLocal8->n08);
            void* pLocal26 = sub_0000000140A24690(&pLocal8->n08);
            void* pLocal27 = sub_0000000140A174D0((Object_140A174D0*)pLocal26, pLocal25, pLocal24);
#line 621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
            D2_ASSERT_TEXT(pLocal27 != sub_0000000140A24C80(&pLocal8->n08), "zoneIter != zoneGroup->zones.end()");
            void* pLocal28 = pLocal27;
            sub_0000000140A1B020(&tLocal10);
            sub_0000000140A1B120(&tLocal9);
            return pLocal28;
        }
        else
        {
            sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetManualZoneForZoneGroup - No zones or deprioritized zones remaining for zone group %d.", nArg1);
            void* pLocal29 = 0;
            sub_0000000140A1B020(&tLocal10);
            sub_0000000140A1B120(&tLocal9);
            return pLocal29;
        }
    }
    sub_0000000140A1B020(&tLocal10);
    return sub_0000000140A1B120(&tLocal9);
}
