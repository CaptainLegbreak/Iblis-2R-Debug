// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1409F4B40;
struct Object_140A43490;
struct Object_140A6A010;
struct Object_140A6A060;
struct Object_140A6A120;
struct Object_140A6A180;
struct D2InventoryStrc;
struct D2ItemCellStrc;
struct Object_140A74310;
struct Object_140C9ED20;
struct Object_140D11490_2;
struct Object_140D17330_2;
struct Object_140D1D0B0_2;
struct Object_140D1F1D0_2;
struct Object_140D22840_2;
struct Object_140D28780_2;
struct Object_140D2A3F0_2;
struct Object_140D32F60_2;
struct Object_140D3B080_2;
struct Object_140D41C60_2;
struct Object_140D42E50_2;
struct Object_140D493D0_2;
struct Object_140D4A020_2;
struct Object_140D52830_2;
struct Object_140D53A80_2;
struct Object_140D542F0_2;
struct Object_140D58D90_2;
struct Object_140D5A620_2;
struct Object_140D5DC50_2;
struct Object_140D5E100_2;
struct Object_140D60BD0_2;
struct Object_140D665B0_2;
struct Object_140D69640_2;
struct Object_140D72780_2;
struct UNIT;
struct Object_140CDECC0;
struct Object_140CDECC0_1;
struct Object_140CDECC0_2;
struct Object_140CDECC0_3;
struct Object_140CDECC0_4;
struct Object_140CDECC0_5;
struct Object_140CDECC0_6;
struct Object_140CDECC0_7;
struct Object_140CDECC0_8;
struct Object_140CDECC0_9;
struct Object_140CDECC0_10;
struct Object_140CDECC0_11;
struct Object_140CDECC0_12;
struct Object_140CDECC0_13;
struct Object_140CDECC0_14;
struct Object_140CDECC0_15;
struct Object_140CDECC0_16;
struct Object_140CDECC0_17;
struct Object_140CDECC0_18;
struct Object_140CDECC0_19;
struct Object_140CDECC0_20;
struct Object_140CDECC0_21;
struct Object_140CDECC0_22;
struct Object_140CDECC0_23;
struct Object_140CDECC0_24;
struct Object_140CDECC0_25;
struct D2GameStrc;
struct Object_140CDECC0_27;
struct Object_140CDECC0_28;
struct Object_140CDECC0_29;
struct Object_140CDECC0_30;
struct Object_140CDECC0_31;
struct Object_140CDECC0_32;
struct Object_140CDECC0_33;
struct Object_140CDECC0_34;
struct Object_140CDECC0_35;
struct Object_140CDECC0_36;
struct Object_140CDECC0_37;
struct Object_140CDECC0_38;
struct Object_140CDECC0_39;
struct Object_140CDECC0_40;
#pragma pack(push, 1)
struct Object_140CDECC0
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    int n0D;                            // 0x0D
    int n11;                            // 0x11
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    char _unk0x1A[0x706];
};
#pragma pack(pop)
struct Object_140CDECC0_1
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_2
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_3
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_4
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_5
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_6
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_7
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_8
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_9
{
    void* _unk0x00[2];
};
struct Object_140CDECC0_10
{
    void* _unk0x00[2];
};
struct Object_140CDECC0_11
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_12
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_13
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_14
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_15
{
    void* _unk0x00[2];
};
struct Object_140CDECC0_16
{
    void* _unk0x00[2];
};
struct Object_140CDECC0_17
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_18
{
    void* _unk0x00[2];
};
struct Object_140CDECC0_19
{
    void* _unk0x00[2];
};
struct Object_140CDECC0_20
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_21
{
    void* _unk0x00[2];
};
struct Object_140CDECC0_22
{
    void* _unk0x00[2];
};
struct Object_140CDECC0_23
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_24
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_25
{
    void* _unk0x00[3];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
};
struct Object_140CDECC0_27
{
    void* _unk0x00[2];
};
struct Object_140CDECC0_28
{
    void* _unk0x00[2];
};
struct Object_140CDECC0_29
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_30
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_31
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_32
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_33
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_34
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_35
{
    void* _unk0x00[3];
};
struct Object_140CDECC0_36
{
    void* _unk0x00[2];
};
struct Object_140CDECC0_37
{
    void* _unk0x00[2];
};
struct Object_140CDECC0_38
{
    long long _unk0x00[2];
};
struct Object_140CDECC0_39
{
    void* _unk0x00[2];
};
struct Object_140CDECC0_40
{
    void* _unk0x00[2];
};

struct Class_140A6A550
{
    bool operator!=(void*);   // 0x0000000140A6A550
    void* _unk0x00[1];
};
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_00000001409F8860(UNIT*, int);   // 0x00000001409F8860
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int sub_0000000140A43490(void*, void*, Object_140A43490*, int, int);   // 0x0000000140A43490
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(Object_140A6A060*, int);   // 0x0000000140A6A060
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
int sub_0000000140A6B630(Object_140A74310*, UNIT*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A6E520(void*, void*, void*, void*, D2ItemCellStrc*, D2ItemCellStrc*);   // 0x0000000140A6E520
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCD490(int);   // 0x0000000140CCD490
int sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
int sub_0000000140CCD5A0(void*, UNIT*, UNIT*, int, unsigned char);   // 0x0000000140CCD5A0
int sub_0000000140CDC510(void*, void*, int, int, unsigned char, void*, int, void*, void*, void*);   // 0x0000000140CDC510
// iblis: differs the result is used here
void* sub_0000000140CFEE20(void*, void*, void*, void*);   // 0x0000000140CFEE20
void* sub_0000000140CFF880(void*, void*, void*, void*);   // 0x0000000140CFF880
void* sub_0000000140D002F0(void*, void*, void*, void*);   // 0x0000000140D002F0
void* sub_0000000140D00680(void*, void*, void*, void*);   // 0x0000000140D00680
void* sub_0000000140D00C50(void*, void*, void*, void*);   // 0x0000000140D00C50
void* sub_0000000140D017F0(void*, void*, void*, void*);   // 0x0000000140D017F0
void* sub_0000000140D01A90(void*, void*, void*, void*);   // 0x0000000140D01A90
void* sub_0000000140D02B90(void*, void*, void*, void*);   // 0x0000000140D02B90
void* sub_0000000140D03A40(void*, void*, void*, void*);   // 0x0000000140D03A40
void* sub_0000000140D04650(void*, void*, void*, void*);   // 0x0000000140D04650
void* sub_0000000140D04820(void*, void*, void*, void*);   // 0x0000000140D04820
void* sub_0000000140D05570(void*, void*, void*, void*);   // 0x0000000140D05570
void* sub_0000000140D05690(void*, void*, void*, void*);   // 0x0000000140D05690
void* sub_0000000140D06520(void*, void*, void*, void*);   // 0x0000000140D06520
void* sub_0000000140D06740(void*, void*, void*, void*);   // 0x0000000140D06740
void* sub_0000000140D06800(void*, void*, void*, void*);   // 0x0000000140D06800
void* sub_0000000140D07080(void*, void*, void*, void*);   // 0x0000000140D07080
void* sub_0000000140D07310(void*, void*, void*, void*);   // 0x0000000140D07310
void* sub_0000000140D079D0(void*, void*, void*, void*);   // 0x0000000140D079D0
void* sub_0000000140D07A30(void*, void*, void*, void*);   // 0x0000000140D07A30
void* sub_0000000140D07F60(void*, void*, void*, void*);   // 0x0000000140D07F60
void* sub_0000000140D08A40(void*, void*, void*, void*);   // 0x0000000140D08A40
void* sub_0000000140D09090(void*, void*, void*, void*);   // 0x0000000140D09090
void* sub_0000000140D0A080(void*, void*, void*, void*);   // 0x0000000140D0A080
int sub_0000000140D11490(Object_140D11490_2*);   // 0x0000000140D11490
int sub_0000000140D17330(Object_140D17330_2*);   // 0x0000000140D17330
int sub_0000000140D1D0B0(Object_140D1D0B0_2*);   // 0x0000000140D1D0B0
int sub_0000000140D1F1D0(Object_140D1F1D0_2*);   // 0x0000000140D1F1D0
int sub_0000000140D22840(Object_140D22840_2*);   // 0x0000000140D22840
int sub_0000000140D28780(Object_140D28780_2*);   // 0x0000000140D28780
int sub_0000000140D2A3F0(Object_140D2A3F0_2*);   // 0x0000000140D2A3F0
int sub_0000000140D32F60(Object_140D32F60_2*);   // 0x0000000140D32F60
int sub_0000000140D3B080(Object_140D3B080_2*);   // 0x0000000140D3B080
int sub_0000000140D41C60(Object_140D41C60_2*);   // 0x0000000140D41C60
int sub_0000000140D42E50(Object_140D42E50_2*);   // 0x0000000140D42E50
int sub_0000000140D493D0(Object_140D493D0_2*);   // 0x0000000140D493D0
int sub_0000000140D4A020(Object_140D4A020_2*);   // 0x0000000140D4A020
int sub_0000000140D52830(Object_140D52830_2*);   // 0x0000000140D52830
int sub_0000000140D53A80(Object_140D53A80_2*);   // 0x0000000140D53A80
int sub_0000000140D542F0(Object_140D542F0_2*);   // 0x0000000140D542F0
int sub_0000000140D58D90(Object_140D58D90_2*);   // 0x0000000140D58D90
int sub_0000000140D5A620(Object_140D5A620_2*);   // 0x0000000140D5A620
int sub_0000000140D5DC50(Object_140D5DC50_2*);   // 0x0000000140D5DC50
int sub_0000000140D5E100(Object_140D5E100_2*);   // 0x0000000140D5E100
int sub_0000000140D60BD0(Object_140D60BD0_2*);   // 0x0000000140D60BD0
int sub_0000000140D665B0(Object_140D665B0_2*);   // 0x0000000140D665B0
int sub_0000000140D69640(Object_140D69640_2*);   // 0x0000000140D69640
int sub_0000000140D72780(Object_140D72780_2*);   // 0x0000000140D72780
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CDECC0
int Handle_CCMD_QUICKDISPLACEITEMS(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 4997 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((unsigned long long)(long long)nArg4 <= 0x719 && (unsigned long long)(long long)nArg4 >= 25, "len <= sizeof(command) && len >= __builtin_offsetof(QuickDisplaceItems,displacedItems)");
    Object_140CDECC0 tLocal2;
    memcpy(&tLocal2, pArg3, (long long)nArg4);
#line 4999 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == ((unsigned long long)(unsigned int)tLocal2.n18 + 1) * 7 + 25, "len == __builtin_offsetof(QuickDisplaceItems,displacedItems) + (size_t(command->nPlace) + 1) * sizeof(command->displacedItems[0])");
    if (INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1389)))
    {
        Object_140CDECC0_1 tLocal3;
        return sub_0000000140D665B0((Object_140D665B0_2*)sub_0000000140D08A40(&tLocal3, &pArg1, &pArg2, &tLocal2));
    }
    int nLocal4 = tLocal2.n15;
    void* pLocal5 = pArg2;
    void* pLocal6 = 0;
    if (tLocal2.n01 != -1 && (nLocal4 == 2 || nLocal4 == 1))
    {
        pLocal6 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, tLocal2.n01);
        if (pLocal6)
        {
            unsigned char nLocal7 = nLocal4 == 2 ? tLocal2.n16 : tLocal2.n17;
            int nLocal8 = sub_0000000140CCD530(nLocal7);
            void* pLocal9 = pArg2;
            void* pLocal10 = pArg1;
            switch (sub_0000000140CCD5A0(pLocal10, (UNIT*)pLocal9, (UNIT*)pLocal6, nLocal8, 1))
            {
            case 0:
                break;
            case 1:
                Object_140CDECC0_2 tLocal11;
                return sub_0000000140D17330((Object_140D17330_2*)sub_0000000140CFF880(&tLocal11, &pArg1, &pArg2, &tLocal2));
            case 2:
                Object_140CDECC0_3 tLocal12;
                return sub_0000000140D4A020((Object_140D4A020_2*)sub_0000000140D05690(&tLocal12, &pArg1, &pArg2, &tLocal2));
            case 3:
                Object_140CDECC0_4 tLocal13;
                return sub_0000000140D1F1D0((Object_140D1F1D0_2*)sub_0000000140D00680(&tLocal13, &pArg1, &pArg2, &tLocal2));
            case 4:
                Object_140CDECC0_5 tLocal14;
                return sub_0000000140D1D0B0((Object_140D1D0B0_2*)sub_0000000140D002F0(&tLocal14, &pArg1, &pArg2, &tLocal2));
            }
            pLocal5 = pLocal6;
        }
        else
        {
            Object_140CDECC0_6 tLocal15;
            return sub_0000000140D5A620((Object_140D5A620_2*)sub_0000000140D07310(&tLocal15, &pArg1, &pArg2, &tLocal2));
        }
    }
    void* pLocal16 = 0;
    void* pLocal17 = 0;
    switch (nLocal4)
    {
    case 0:
    {
        if (tLocal2.n05 != -1)
        {
                Object_140CDECC0_7 tLocal18;
            return sub_0000000140D2A3F0((Object_140D2A3F0_2*)sub_0000000140D01A90(&tLocal18, &pArg1, &pArg2, &tLocal2));
        }
        pLocal16 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, tLocal2.n0D);
        if (!pLocal16)
        {
                Object_140CDECC0_8 tLocal19;
            return sub_0000000140D72780((Object_140D72780_2*)sub_0000000140D0A080(&tLocal19, &pArg1, &pArg2, &tLocal2));
        }
        int nLocal20 = sub_0000000140CCD490(tLocal2.n11);
        int nLocal21 = nLocal20;
        int nLocal22 = sub_0000000140CCD530(tLocal2.n17);
            Object_140CDECC0_9 tLocal24;
        void* pLocal23 = sub_0000000140A6A120((Object_140A6A120*)(&tLocal24), nLocal22, nLocal21);
            Object_140CDECC0_10 tLocal26;
        void* pLocal25 = sub_0000000140A6A180((Object_140A6A180*)(&tLocal26), pLocal16);
        if (((Class_140A6A550*)pLocal25)->operator!=(pLocal23))
        {
                Object_140CDECC0_11 tLocal27;
            return sub_0000000140D542F0((Object_140D542F0_2*)sub_0000000140D06800(&tLocal27, &pArg1, &pArg2, &tLocal2));
        }
        break;
    }
    case 1:
    {
        if (tLocal2.n0D == -1 || tLocal2.n05 == -1)
        {
                Object_140CDECC0_12 tLocal28;
            return sub_0000000140D52830((Object_140D52830_2*)sub_0000000140D06520(&tLocal28, &pArg1, &pArg2, &tLocal2));
        }
        pLocal16 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, tLocal2.n0D);
        pLocal17 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, tLocal2.n05);
        if (!pLocal16)
        {
                Object_140CDECC0_13 tLocal29;
            return sub_0000000140D32F60((Object_140D32F60_2*)sub_0000000140D02B90(&tLocal29, &pArg1, &pArg2, &tLocal2));
        }
        if (!pLocal17)
        {
                Object_140CDECC0_14 tLocal30;
            return sub_0000000140D3B080((Object_140D3B080_2*)sub_0000000140D03A40(&tLocal30, &pArg1, &pArg2, &tLocal2));
        }
        int nLocal31 = sub_0000000140CCD490(tLocal2.n11);
        int nLocal32 = nLocal31;
        int nLocal33 = sub_0000000140CCD530(tLocal2.n17);
            Object_140CDECC0_15 tLocal35;
        void* pLocal34 = sub_0000000140A6A120((Object_140A6A120*)(&tLocal35), nLocal33, nLocal32);
            Object_140CDECC0_16 tLocal37;
        void* pLocal36 = sub_0000000140A6A180((Object_140A6A180*)(&tLocal37), pLocal16);
        if (((Class_140A6A550*)pLocal36)->operator!=(pLocal34))
        {
                Object_140CDECC0_17 tLocal38;
            return sub_0000000140D5DC50((Object_140D5DC50_2*)sub_0000000140D079D0(&tLocal38, &pArg1, &pArg2, &tLocal2));
        }
            int nLocal39;
            void* pLocal42;
            Object_140CDECC0_18 tLocal41;
            Object_140CDECC0_19 tLocal43;
            void* pLocal40;
        if (!sub_0000000140A43490(pArg2, pLocal16, (Object_140A43490*)(&nLocal39), 1, 0) || (pLocal40 = sub_0000000140A6A060((Object_140A6A060*)(&tLocal41), nLocal39), pLocal42 = sub_0000000140A6A180((Object_140A6A180*)(&tLocal43), pLocal17), ((Class_140A6A550*)pLocal42)->operator!=(pLocal40)))
        {
                Object_140CDECC0_20 tLocal44;
            return sub_0000000140D41C60((Object_140D41C60_2*)sub_0000000140D04650(&tLocal44, &pArg1, &pArg2, &tLocal2));
        }
            void* pLocal53;
            int nLocal51;
            void* pLocal49;
            int nLocal47;
            Object_140CDECC0_21 tLocal50;
            int nLocal46;
            int nLocal48;
            Object_140CDECC0_22 tLocal54;
            int nLocal52;
            int nLocal45;
        if (!sub_0000000140A6E520(pLocal5, pLocal16, pLocal17, 0, (D2ItemCellStrc*)(&nLocal45), 0) || (nLocal46 = sub_0000000140CCD490(tLocal2.n09), nLocal47 = nLocal45, nLocal48 = sub_0000000140CCD530(tLocal2.n16), pLocal49 = sub_0000000140A6A120((Object_140A6A120*)(&tLocal50), nLocal48, nLocal47), nLocal51 = nLocal46, nLocal52 = sub_0000000140CCD530(tLocal2.n16), pLocal53 = sub_0000000140A6A120((Object_140A6A120*)(&tLocal54), nLocal52, nLocal51), ((Class_140A6A550*)pLocal53)->operator!=(pLocal49)))
        {
                Object_140CDECC0_23 tLocal55;
            return sub_0000000140D58D90((Object_140D58D90_2*)sub_0000000140D07080(&tLocal55, &pArg1, &pArg2, &tLocal2));
        }
        break;
    }
    case 2:
    {
        if (tLocal2.n0D != -1)
        {
                Object_140CDECC0_24 tLocal56;
            return sub_0000000140D5E100((Object_140D5E100_2*)sub_0000000140D07A30(&tLocal56, &pArg1, &pArg2, &tLocal2));
        }
        pLocal17 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, tLocal2.n05);
        if (!pLocal17)
        {
                Object_140CDECC0_25 tLocal57;
            return sub_0000000140D11490((Object_140D11490_2*)sub_0000000140CFEE20(&tLocal57, &pArg1, &pArg2, &tLocal2));
        }
        int nLocal58 = sub_00000001409F8DC0((UNIT*)pLocal5, tLocal2.n16, pArg1->gameVersion != (E8)1);
        void* pLocal59 = UNITS_GetInventory((Object_1409F4B40*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x13D3);
            int nLocal62;
            void* pLocal66;
            Object_140CDECC0_28 tLocal71;
            Object_140CDECC0_27 tLocal67;
            unsigned int nLocal60;
            int nLocal69;
            int nLocal68;
            int nLocal63;
            void* pLocal70;
            unsigned int nLocal61;
            int nLocal65;
            int nLocal64;
        if (!sub_0000000140A6B630((Object_140A74310*)pLocal59, (UNIT*)pLocal17, nLocal58, &nLocal60, &nLocal61, tLocal2.n16) || (nLocal62 = sub_0000000140CCD4C0(nLocal60, nLocal61), nLocal63 = sub_0000000140CCD490(tLocal2.n09), nLocal64 = nLocal62, nLocal65 = sub_0000000140CCD530(tLocal2.n16), pLocal66 = sub_0000000140A6A120((Object_140A6A120*)(&tLocal67), nLocal65, nLocal64), nLocal68 = nLocal63, nLocal69 = sub_0000000140CCD530(tLocal2.n16), pLocal70 = sub_0000000140A6A120((Object_140A6A120*)(&tLocal71), nLocal69, nLocal68), ((Class_140A6A550*)pLocal70)->operator!=(pLocal66)))
        {
                Object_140CDECC0_29 tLocal72;
            return sub_0000000140D22840((Object_140D22840_2*)sub_0000000140D00C50(&tLocal72, &pArg1, &pArg2, &tLocal2));
        }
        break;
    }
    case 3:
    {
        if (tLocal2.n0D != -1)
        {
                Object_140CDECC0_30 tLocal73;
            return sub_0000000140D42E50((Object_140D42E50_2*)sub_0000000140D04820(&tLocal73, &pArg1, &pArg2, &tLocal2));
        }
        pLocal17 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, tLocal2.n05);
        if (!pLocal17)
        {
                Object_140CDECC0_31 tLocal74;
            return sub_0000000140D28780((Object_140D28780_2*)sub_0000000140D017F0(&tLocal74, &pArg1, &pArg2, &tLocal2));
        }
        break;
    }
    default:
        Object_140CDECC0_32 tLocal75;
        return sub_0000000140D53A80((Object_140D53A80_2*)sub_0000000140D06740(&tLocal75, &pArg1, &pArg2, &tLocal2));
    }
    if (pLocal16 && UnitGetMode((UNIT const*)pLocal16))
    {
        Object_140CDECC0_33 tLocal76;
        return sub_0000000140D493D0((Object_140D493D0_2*)sub_0000000140D05570(&tLocal76, &pArg1, &pArg2, &tLocal2));
    }
    if (pLocal17)
    {
        if (UnitGetMode((UNIT const*)pLocal17) != 1)
        {
            Object_140CDECC0_34 tLocal77;
            return sub_0000000140D69640((Object_140D69640_2*)sub_0000000140D09090(&tLocal77, &pArg1, &pArg2, &tLocal2));
        }
        if (sub_0000000140A3F330((UNIT*)pLocal17) != 8)
        {
            Object_140CDECC0_35 tLocal78;
            return sub_0000000140D60BD0((Object_140D60BD0_2*)sub_0000000140D07F60(&tLocal78, &pArg1, &pArg2, &tLocal2));
        }
    }
    Object_140CDECC0_36 tLocal79;
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal79));
    Object_140CDECC0_37 tLocal80;
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal80));
    if (pLocal16)
    {
        Object_140CDECC0_39 tLocal81;
        *(Object_140CDECC0_38*)(&tLocal79) = *(Object_140CDECC0_38*)sub_0000000140A6A180((Object_140A6A180*)(&tLocal81), pLocal16);
    }
    if (pLocal17)
    {
        int nLocal82 = sub_0000000140CCD490(tLocal2.n09);
        int nLocal83 = nLocal82;
        int nLocal84 = sub_0000000140CCD530(tLocal2.n16);
        Object_140CDECC0_40 tLocal85;
        *(Object_140CDECC0_38*)(&tLocal80) = *(Object_140CDECC0_38*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal85), nLocal84, nLocal83);
    }
    int nLocal1 = sub_0000000140CDC510(pArg1, pArg2, tLocal2.n05, tLocal2.n0D, tLocal2.n18, &tLocal2.n19, nLocal4, pLocal5, pLocal16 ? &tLocal79 : 0, pLocal17 ? &tLocal80 : 0);
    if (nLocal1)
    {
        return nLocal1;
    }
    if (pLocal6)
    {
        sub_00000001409F8860((UNIT*)pLocal6, 1);
    }
    return 0;
}
