// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemSpotStrc;
struct D2Record140A1D890Strc;
struct Object_140600F40;
struct Object_1409F4B40;
struct Object_140A6A010;
struct Object_140A6A060;
struct Object_140A70680;
struct Object_140BED6A0;
struct Object_140BED6C0;
struct Object_140BED730;
struct D2ItemPlaceStrc;
struct Object_140BEDD80;
struct Object_140BEDD80_1;
struct Object_140BEE3A0;
struct UNIT;
struct Object_140BE7000;
struct Object_140BE7000_1;
struct Object_140BE7000_2;
struct Object_140BE7000_3;
struct Object_140BE7000_4;
struct Object_140BE7000_5;
struct Object_140BE7000_6;
struct Object_140BE7000_7;
struct Object_140BE7000_8;
struct Object_140BE7000_9;
struct Object_140BE7000_10;
struct Object_140BE7000_11;
struct Object_140BE7000_12;
struct Object_140BE7000_13;
struct Object_140BE7000_14;
struct Object_140BE7000_14;
struct Object_140BE7000_14;
struct Object_140BE7000_14;
struct Object_140BE7000_18;
struct Object_140BE7000_19;
struct Object_140BE7000_19;
struct Object_140BE7000_19;
struct Object_140BE7000_19;
struct Object_140BE7000_14;
struct Object_140BE7000_14;
struct Object_140BE7000_14;
struct Object_140BE7000_19;
struct Object_140BE7000_19;
struct Object_140BE7000_19;
struct Object_140BE7000_14;
struct Object_140BE7000_14;
struct Object_140BE7000_14;
struct Object_140BE7000_19;
struct Object_140BE7000_19;
struct Object_140BE7000_19;
struct Object_140BE7000_14;
struct Object_140BE7000_14;
struct Object_140BE7000_14;
struct Object_140BE7000_14;
struct Object_140BE7000
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
};
struct Object_140BE7000_1
{
    long long _unk0x00[2];
};
struct Object_140BE7000_2
{
    long long _unk0x00[2];
};
struct Object_140BE7000_3
{
    long long _unk0x00[2];
};
struct Object_140BE7000_4
{
    long long _unk0x00[2];
};
struct Object_140BE7000_5
{
    long long _unk0x00[2];
};
struct Object_140BE7000_6
{
    long long _unk0x00[2];
};
struct Object_140BE7000_7
{
    long long _unk0x00[2];
};
struct Object_140BE7000_8
{
    long long _unk0x00[2];
};
struct Object_140BE7000_9
{
    long long _unk0x00[2];
};
struct Object_140BE7000_10
{
    long long _unk0x00[2];
};
struct Object_140BE7000_11
{
    long long _unk0x00[2];
};
struct Object_140BE7000_12
{
    long long _unk0x00[2];
};
struct Object_140BE7000_13
{
    void* p00;                          // 0x00
};
struct Object_140BE7000_14
{
    Object_140BE7000_14() = default;
    Object_140BE7000_14(int, int, int);
    void* _unk0x00[2];
};
struct Object_140BE7000_18
{
    void* _unk0x00[2];
};
struct Object_140BE7000_19
{
    Object_140BE7000_19() = default;
    Object_140BE7000_19(int, int, int);
    void* _unk0x00[6];
};

extern unsigned char g_0000000145D14EA3;   // 0x0000000145D14EA3
void* sub_0000000140600F40(Object_140600F40*, void*);   // 0x0000000140600F40
void* Optional_1404B6510(void*, unsigned char);   // 0x00000001407279C0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_00000001409F8860(UNIT*, int);   // 0x00000001409F8860
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(Object_140A6A060*, int);   // 0x0000000140A6A060
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* sub_0000000140BED5E0(void*);   // 0x0000000140BED5E0
void* sub_0000000140BED5F0(void*);   // 0x0000000140BED5F0
void* sub_0000000140BED600(void*, void*);   // 0x0000000140BED600
int* sub_0000000140BED680(D2Record140A1D890Strc*);   // 0x0000000140BED680
void* sub_0000000140BED6A0(Object_140BED6A0*);   // 0x0000000140BED6A0
void* sub_0000000140BED6C0(Object_140BED6C0*, unsigned long long, Object_140BE7000_14);   // 0x0000000140BED6C0
// iblis: differs a struct is passed by value
void* sub_0000000140BED730(Object_140BED730*, unsigned long long, void*);   // 0x0000000140BED730
void sub_0000000140BED7A0(void*, void*, void*);   // 0x0000000140BED7A0
void sub_0000000140BED810(void*, void*, void*);   // 0x0000000140BED810
void* sub_0000000140BED8B0(int*, int*, int*);   // 0x0000000140BED8B0
void* sub_0000000140BED980(D2ItemPlaceStrc*, D2ItemPlaceStrc*, void*);   // 0x0000000140BED980
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BEDA80(void*, void*, void*);   // 0x0000000140BEDA80
void sub_0000000140BEDB80(void*, void*, void*);   // 0x0000000140BEDB80
void sub_0000000140BEDC80(void*, void*, void*);   // 0x0000000140BEDC80
void* sub_0000000140BEDD80(Object_140BEDD80_1*, void*, Object_140BEDD80*, void*);   // 0x0000000140BEDD80
Object_140BE7000_14 sub_0000000140BEDE00(void*, void*);   // 0x0000000140BEDE00
// iblis: differs it hands back a struct
Object_140BE7000_14 sub_0000000140BEDE40(void*, void*);   // 0x0000000140BEDE40
// iblis: differs it hands back a struct
void sub_0000000140BEDE80(void*, void*, void*);   // 0x0000000140BEDE80
Object_140BE7000_19 sub_0000000140BEDEC0(void*, void*, void*, void*, void*, void*);   // 0x0000000140BEDEC0
// iblis: differs it hands back a struct
Object_140BE7000_14 sub_0000000140BEDF50(void*, void*);   // 0x0000000140BEDF50
// iblis: differs it hands back a struct
Object_140BE7000_14 sub_0000000140BEDF90(void*, void*);   // 0x0000000140BEDF90
// iblis: differs it hands back a struct
Object_140BE7000_14 sub_0000000140BEDFD0(void*, void*);   // 0x0000000140BEDFD0
// iblis: differs it hands back a struct
Object_140BE7000_19 sub_0000000140BEE010(void*, void*, void*, void*, void*, void*);   // 0x0000000140BEE010
// iblis: differs it hands back a struct
Object_140BE7000_19 sub_0000000140BEE0A0(void*, void*, void*, void*, void*, void*);   // 0x0000000140BEE0A0
// iblis: differs it hands back a struct
void* sub_0000000140BEE130(void*, void*);   // 0x0000000140BEE130
bool sub_0000000140BEE3A0(Object_140BEE3A0*);   // 0x0000000140BEE3A0
void sub_0000000140C238B0(void*, UNIT*, int);   // 0x0000000140C238B0
bool ITEMMODE_MoveItems(UNIT*, D2ItemSpotStrc*, D2ItemSpotStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
bool ITEMMODE_EquipCursorItem(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340

struct alignas(16) A16_tLocal25 { Object_140BE7000_14 v; };

// 0x0000000140BE7000
void* sub_0000000140BE7000(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140BE7000 tLocal1;
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal1.n40));
    Object_140BE7000_1 tLocal2;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal2), 1);
    Object_140BE7000_2 tLocal3;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal3), 2);
    Object_140BE7000_3 tLocal4;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal4), 3);
    Object_140BE7000_4 tLocal5;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal5), 4);
    Object_140BE7000_5 tLocal6;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal6), 5);
    Object_140BE7000_6 tLocal7;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal7), 6);
    Object_140BE7000_7 tLocal8;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal8), 7);
    Object_140BE7000_8 tLocal9;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal9), 8);
    Object_140BE7000_9 tLocal10;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal10), 9);
    Object_140BE7000_10 tLocal11;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal11), 10);
    Object_140BE7000_11 tLocal12;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal12), 11);
    Object_140BE7000_12 tLocal13;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal13), 12);
    void* pLocal15;
    void* pLocal14 = ((Object_140BE7000_13*)sub_0000000140BEE130(&pLocal15, &pArg4))->p00;
    void* pLocal16 = pLocal14;
    void* pLocal17 = pLocal16;
    void* pLocal18 = sub_0000000140BED5E0(&tLocal1);
    void* pLocal19 = sub_0000000140BED6A0((Object_140BED6A0*)(&tLocal1.n40));
    void* pLocal20 = sub_0000000140BED5F0(&tLocal1.n40);
    sub_0000000140BEDD80((Object_140BEDD80_1*)pLocal20, pLocal19, (Object_140BEDD80*)pLocal18, pLocal17);
    Object_140BE7000_14 tLocal21;
    tLocal21 = sub_0000000140BEDE00(&tLocal1.n40, &tLocal1);
    Object_140BE7000_14 tLocal22;
    tLocal22 = tLocal21;
    void* pLocal23 = sub_0000000140BED6A0((Object_140BED6A0*)(&tLocal1.n40));
    void* pLocal24 = sub_0000000140BED5F0(&tLocal1.n40);
    A16_tLocal25 tLocal25;
    tLocal25.v = tLocal22;
    sub_0000000140BED980((D2ItemPlaceStrc*)pLocal24, (D2ItemPlaceStrc*)pLocal23, &tLocal25.v);
    int nLocal26 = -1;
    void* pLocal27 = sub_0000000140BED680((D2Record140A1D890Strc*)(&tLocal1));
    void* pLocal28 = sub_0000000140BED5E0(&tLocal1);
    void* pLocal29 = sub_0000000140BED8B0((int*)pLocal28, (int*)pLocal27, &nLocal26);
    void* pLocal30 = sub_0000000140BED5E0(&tLocal1);
    void* pLocal31 = sub_0000000140BED600(pLocal30, pLocal29);
    void* pLocal32 = 0;
    if (!ITEMMODE_MoveItems((UNIT*)pArg4, 0, (D2ItemSpotStrc*)(&tLocal1.n40), 0, (int*)(&tLocal1), 0, (unsigned long long)pLocal31, 0))
    {
        Optional_1404B6510(pArg1, g_0000000145D14EA3);
        return pArg1;
    }
    int nLocal33 = StatsGetCurrentStat((UNIT*)pArg4, 13, 0);
    if (INVENTORYGetLinkUnitId((Object_140A70680*)UNITS_GetInventory((Object_1409F4B40*)pArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x40A)) == UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x40A) && nLocal33)
    {
        STATLIST_SetUnitStat(pArg4, 13, 0, 0);
        sub_0000000140C238B0(pArg2, (UNIT*)pArg3, nLocal33);
    }
    Object_140BE7000_18 tLocal34;
    sub_0000000140BEDE80(&tLocal34, &pLocal31, &tLocal1);
    char aLocal35[56];
    do
    {
        Object_140BE7000_19 tLocal36;
        tLocal36 = sub_0000000140BEE010(&tLocal1.n40, &tLocal1, &pArg2, &pArg3, aLocal35, &pLocal32);
        Object_140BE7000_19 tLocal37;
        tLocal37 = tLocal36;
        void* pLocal38 = pLocal31;
        void* pLocal39 = sub_0000000140BED5F0(&tLocal1.n40);
        Object_140BE7000_19 tLocal40;
        tLocal40 = tLocal37;
        sub_0000000140BED7A0(pLocal39, pLocal38, &tLocal40);
        Object_140BE7000_14 tLocal41;
        tLocal41 = sub_0000000140BEDFD0(&tLocal1.n40, &tLocal1);
        Object_140BE7000_14 tLocal42;
        tLocal42 = tLocal41;
        void* pLocal43 = sub_0000000140BED6A0((Object_140BED6A0*)(&tLocal1.n40));
        void* pLocal44 = sub_0000000140BED5F0(&tLocal1.n40);
        Object_140BE7000_14 tLocal45;
        tLocal45 = tLocal42;
        sub_0000000140BEDC80(pLocal44, pLocal43, &tLocal45);
    } while (sub_0000000140BEE3A0((Object_140BEE3A0*)(&tLocal34)));
    do
    {
        Object_140BE7000_19 tLocal46;
        tLocal46 = sub_0000000140BEE0A0(&tLocal1.n40, &tLocal1, &pArg2, &pArg3, aLocal35, &pLocal32);
        Object_140BE7000_19 tLocal47;
        tLocal47 = tLocal46;
        void* pLocal48 = pLocal31;
        void* pLocal49 = sub_0000000140BED5F0(&tLocal1.n40);
        Object_140BE7000_19 tLocal50;
        tLocal50 = tLocal47;
        sub_0000000140BED810(pLocal49, pLocal48, &tLocal50);
        Object_140BE7000_14 tLocal51;
        tLocal51 = sub_0000000140BEDF50(&tLocal1.n40, &tLocal1);
        Object_140BE7000_14 tLocal52;
        tLocal52 = tLocal51;
        void* pLocal53 = sub_0000000140BED6A0((Object_140BED6A0*)(&tLocal1.n40));
        void* pLocal54 = sub_0000000140BED5F0(&tLocal1.n40);
        Object_140BE7000_14 tLocal55;
        tLocal55 = tLocal52;
        sub_0000000140BEDA80(pLocal54, pLocal53, &tLocal55);
    } while (sub_0000000140BEE3A0((Object_140BEE3A0*)(&tLocal34)));
    do
    {
        Object_140BE7000_19 tLocal56;
        tLocal56 = sub_0000000140BEDEC0(&tLocal1.n40, &tLocal1, &pArg2, &pArg3, aLocal35, &pLocal32);
        Object_140BE7000_19 tLocal57;
        tLocal57 = tLocal56;
        void* pLocal58 = pLocal31;
        void* pLocal59 = sub_0000000140BED5F0(&tLocal1.n40);
        Object_140BE7000_19 tLocal60;
        tLocal60 = tLocal57;
        sub_0000000140BED730((Object_140BED730*)pLocal59, (unsigned long long)pLocal58, &tLocal60);
        Object_140BE7000_14 tLocal61;
        tLocal61 = sub_0000000140BEDF90(&tLocal1.n40, &tLocal1);
        Object_140BE7000_14 tLocal62;
        tLocal62 = tLocal61;
        void* pLocal63 = sub_0000000140BED6A0((Object_140BED6A0*)(&tLocal1.n40));
        void* pLocal64 = sub_0000000140BED5F0(&tLocal1.n40);
        Object_140BE7000_14 tLocal65;
        tLocal65 = tLocal62;
        sub_0000000140BEDB80(pLocal64, pLocal63, &tLocal65);
    } while (sub_0000000140BEE3A0((Object_140BEE3A0*)(&tLocal34)));
    unsigned char success = (unsigned char)ITEMMODE_EquipCursorItem(pArg4, &tLocal1.n40, &tLocal1, pLocal31, 0);
    if (false)
    {
        sub_0000000140BBFFF0(&success);
    }
#line 1164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(success, "success");
    Object_140BE7000_14 tLocal67;
    tLocal67 = sub_0000000140BEDE40(&pArg2, &pArg3);
    void* pLocal68 = pLocal32;
    sub_0000000140BED6C0((Object_140BED6C0*)aLocal35, (unsigned long long)pLocal68, tLocal67);
    if (pLocal32)
    {
        sub_00000001409F8860((UNIT*)pArg3, 1);
    }
    sub_0000000140600F40((Object_140600F40*)pArg1, &pLocal31);
    return pArg1;
}
