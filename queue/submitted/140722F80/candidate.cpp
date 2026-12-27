// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14040DD50;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14069E330;
struct Object_140724FF0;
struct Object_140725050;
struct Object_1407256A0;
struct Object_140728110;
struct Object_140728290;
struct Object_140728290_1;
struct Object_1407284B0;
struct Object_14088DBF0;
struct Object_1409F4B40;
struct Object_140A74310;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B6E30;
struct Object_1415B7510;
struct TipWidget_140603F60;
struct UNIT;
struct Object_140722F80;
struct Object_140722F80_1;
struct Object_140722F80_2;
struct Object_140722F80_3;
struct Object_140722F80_4;
struct Object_140722F80_5;
struct Object_140722F80
{
    void* _unk0x00[3];
};
struct Object_140722F80_1
{
    int _unk0x00;
    int n04;                            // 0x04
};
struct Object_140722F80_2
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
    char _unk0x641[0xF];
    unsigned char n650;                 // 0x650
};
struct Object_140722F80_3
{
    int _unk0x00[41];
};
struct Object_140722F80_4
{
    int _unk0x00[41];
};
struct Object_140722F80_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_0000000140536350();   // 0x0000000140536350
int sub_0000000140536D40();   // 0x0000000140536D40
void* GetItemInCursor();   // 0x000000014054CA80
int sub_00000001406509C0(void*);   // 0x00000001406509C0
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
bool sub_0000000140724FF0(Object_140724FF0*);   // 0x0000000140724FF0
int sub_0000000140725050(Object_140725050*);   // 0x0000000140725050
void* sub_00000001407252B0(void*, void*);   // 0x00000001407252B0
void sub_00000001407253B0(void*, int);   // 0x00000001407253B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000140725640(void*, int, int);   // 0x0000000140725640
void sub_00000001407256A0(Object_1407256A0*, int, int);   // 0x00000001407256A0
int sub_0000000140728110(Object_140728110*);   // 0x0000000140728110
void* sub_0000000140728290(Object_140728290*, Object_140728290_1*);   // 0x0000000140728290
namespace Owner_140198340 { 
int GetLastGroup(void*);   // 0x00000001407283E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
int sub_00000001407284B0(Object_1407284B0*);   // 0x00000001407284B0
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void sub_000000014088EA30(void*, void*);   // 0x000000014088EA30
bool sub_00000001408AD040();   // 0x00000001408AD040
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A45440(UNIT*);   // 0x0000000140A45440
int sub_0000000140A457A0(UNIT*);   // 0x0000000140A457A0
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210
int sub_0000000140A6E330(Object_140A74310*, UNIT*, int);   // 0x0000000140A6E330
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30
bool sub_00000001415B6E30(Object_1415B6E30*);   // 0x00000001415B6E30
void sub_00000001415E69A0(TipWidget_140603F60*);   // 0x00000001415E69A0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0

struct Frame_140722F80_1
{
    int nLocal16;
    void* pLocal12;
    void* pLocal1;
    void* pLocal3;
    void* pLocal6;
    void* pLocal9;
    void* pLocal19;
    void* pLocal21;
};

// 0x0000000140722F80
void sub_0000000140722F80(Object_140722F80_2* pArg1)
{
    Frame_140722F80_1 tFrame1;
    tFrame1.pLocal1 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (!tFrame1.pLocal1)
    {
        return;
    }
    if (sub_0000000140724FF0((Object_140724FF0*)pArg1))
    {
        float fLocal2 = sub_000000014069E380((Object_14069E330*)pArg1);
        Object_140722F80 tLocal4;
        tFrame1.pLocal3 = sub_00000001407252B0(pArg1, &tLocal4);
        Object_140722F80_1 tLocal5;
        sub_000000014041E570((Object_14041E570_1*)tFrame1.pLocal3, (Object_14041E570*)(&tLocal5));
        if (sub_00000001415B6E30((Object_1415B6E30*)(&pArg1->n650)))
        {
            Object_140722F80_3 tLocal7 = {};
            tFrame1.pLocal6 = &pArg1->n650;
            sub_00000001415B6B30((Object_1415B6B30*)tFrame1.pLocal6, (Object_1415B6B30_1*)(&tLocal5), (Object_1415B7510*)sub_000000014040DD50((Object_14040DD50*)(&tLocal7)), fLocal2);
            tLocal5.n04 += sub_0000000140728110((Object_140728110*)pArg1);
        }
        int nLocal8 = 0;
        for (; nLocal8 < Owner_140198340::GetLastGroup(pArg1); ++nLocal8)
        {
            Object_140722F80_4 tLocal10 = {};
            tFrame1.pLocal9 = &pArg1->n640;
            sub_00000001415B6B30((Object_1415B6B30*)tFrame1.pLocal9, (Object_1415B6B30_1*)(&tLocal5), (Object_1415B7510*)sub_000000014040DD50((Object_14040DD50*)(&tLocal10)), fLocal2);
            int nLocal11;
            tLocal5.n04 += ((Object_140722F80_5*)sub_0000000140728290((Object_140728290*)pArg1, (Object_140728290_1*)(&nLocal11)))->n04;
        }
    }
    tFrame1.pLocal12 = UNITS_GetInventory((Object_1409F4B40*)tFrame1.pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 209);
    void* pLocal13 = GetItemInCursor();
    int nLocal14 = sub_0000000140725050((Object_140725050*)pArg1);
    bool nLocal15 = sub_00000001415E72B0(pArg1) && sub_0000000140536D40() != 5 && !sub_00000001408AD040();
    tFrame1.nLocal16 = sub_00000001407284B0((Object_1407284B0*)pArg1);
    int nLocal17 = 0;
    for (; nLocal17 < tFrame1.nLocal16; ++nLocal17)
    {
        void* pLocal18 = sub_0000000140A6E210(tFrame1.pLocal12, nLocal17);
        if (!pLocal18)
        {
            if (sub_0000000140336790())
            {
                sub_00000001407256A0((Object_1407256A0*)pArg1, nLocal17, nLocal14);
            }
            continue;
        }
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp"
        D2_ASSERT_TEXT(UnitGetGameX((UNIT*)pLocal18) == nLocal17, "UnitGetGameX(slotItem) == slot");
        tFrame1.pLocal19 = sub_0000000140536350();
        bool nLocal20 = sub_0000000140536D40() == 5 && pLocal18 == tFrame1.pLocal19;
        if (nLocal20 || !sub_0000000140A457A0((UNIT*)pLocal18) || sub_00000001406509C0(pLocal18))
        {
            sub_0000000140725640(pArg1, nLocal17, 0);
        }
        else
        {
            if (!pLocal13 && nLocal17 == nLocal14 && nLocal15)
            {
                sub_0000000140725640(pArg1, nLocal17, 1);
            }
        }
        sub_000000014088EA30(pArg1, pLocal18);
    }
    if (nLocal15)
    {
        if (pLocal13 && nLocal14 >= 0)
        {
            tFrame1.pLocal21 = sub_0000000140A6E210(tFrame1.pLocal12, nLocal14);
            if (!tFrame1.pLocal21 && sub_0000000140A45440((UNIT*)pLocal13))
            {
                sub_0000000140725640(pArg1, nLocal14, 1);
            }
            else
            {
                if (sub_0000000140A6E330((Object_140A74310*)tFrame1.pLocal12, (UNIT*)pLocal13, nLocal14))
                {
                    sub_0000000140725640(pArg1, nLocal14, 3);
                }
                else
                {
                    sub_0000000140725640(pArg1, nLocal14, 0);
                }
            }
        }
        if (nLocal14 >= 0)
        {
            sub_00000001407253B0(pArg1, nLocal14);
        }
    }
    sub_00000001415E69A0((TipWidget_140603F60*)pArg1);
}
