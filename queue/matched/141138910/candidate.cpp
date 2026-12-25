// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14114DAE0_1;
struct Object_141138910;
struct Object_141138910_1;
struct Object_141138910_2;
struct Object_141138910_3;
struct Object_141138910_4;
struct Object_141138910_5;
struct Object_141138910_6;
struct Object_141138910_7;
struct Object_141138910_8;
struct Object_141138910_9;
struct Object_141138910_10;
struct Object_141138910_11;
struct Object_141138910_12;
struct Object_141138910_13;
struct Object_141138910_14;
struct Object_141138910
{
    void* _unk0x00[3];
};
struct Object_141138910_1
{
    unsigned char n00;                  // 0x00
};
struct Object_141138910_2
{
    void* p00;                          // 0x00
};
struct Object_141138910_3
{
    char _unk0x00[0x1738];
    unsigned char n1738;                // 0x1738
    char _unk0x1739[0x1F];
    unsigned char n1758;                // 0x1758
    char _unk0x1759[0x1F];
    unsigned char n1778;                // 0x1778
    char _unk0x1779[0x27];
    unsigned char n17A0;                // 0x17A0
    char _unk0x17A1[0x6F];
    unsigned char n1810;                // 0x1810
    char _unk0x1811[0x1547];
    unsigned char n2D58;                // 0x2D58
};
struct Object_141138910_4
{
    long long _unk0x00[3];
};
struct alignas(8) Object_141138910_5
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[2];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[2];
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[2];
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[2];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[2];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[2];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[3];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
    void* _unk0xC0[3];
    unsigned char nD8;                  // 0xD8
    unsigned char _unk0xD9;
    unsigned short _unk0xDA;
    int _unk0xDC;
    void* _unk0xE0[2];
    unsigned char nF0;                  // 0xF0
    unsigned char _unk0xF1;
    unsigned short _unk0xF2;
    int _unk0xF4;
    void* _unk0xF8[2];
    unsigned char n108;                 // 0x108
    unsigned char _unk0x109;
    unsigned short _unk0x10A;
    int _unk0x10C;
    void* _unk0x110[2];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[2];
    unsigned char n138;                 // 0x138
    unsigned char _unk0x139;
    unsigned short _unk0x13A;
    int _unk0x13C;
    void* _unk0x140[2];
    unsigned char n150;                 // 0x150
    unsigned char _unk0x151;
    unsigned short _unk0x152;
    int _unk0x154;
    void* _unk0x158[2];
    unsigned char n168;                 // 0x168
    unsigned char _unk0x169;
    unsigned short _unk0x16A;
    int _unk0x16C;
    void* _unk0x170[3];
    unsigned char n188;                 // 0x188
    unsigned char _unk0x189;
    unsigned short _unk0x18A;
    int _unk0x18C;
    void* _unk0x190[3];
    unsigned char n1A8;                 // 0x1A8
    unsigned char _unk0x1A9;
    unsigned short _unk0x1AA;
    int _unk0x1AC;
    void* _unk0x1B0[2];
};
struct Object_141138910_6
{
    void* _unk0x00[3];
};
struct Object_141138910_7
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141138910_8
{
    void* _unk0x00[3];
};
struct Object_141138910_9
{
    unsigned char n00;                  // 0x00
};
struct Object_141138910_10
{
    void* p00;                          // 0x00
};
struct Object_141138910_11
{
    void* _unk0x00[3];
};
struct Object_141138910_12
{
    void* _unk0x00[3];
};
struct Object_141138910_13
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141138910_14
{
    void* _unk0x00[2];
};

struct sub_00000001413DC3B0_Vector
{
    void sub_00000001413DC3B0();   // 0x00000001413DC3B0
    void* _unk0x00[1];
};
struct sub_00000001413DDCA0_Vector
{
    void sub_00000001413DDCA0();   // 0x00000001413DDCA0
    void* _unk0x00[1];
};
void sub_0000000140366F40(void*);   // 0x0000000140366F40
void* sub_00000001406C28B0(void*);   // 0x00000001406C28B0
void sub_00000001406C2900(void*);   // 0x00000001406C2900
void* sub_00000001406C2E60(void*);   // 0x00000001406C2E60
void* sub_00000001406C2F30(void*);   // 0x00000001406C2F30
void* sub_00000001409453E0(void*);   // 0x00000001409453E0
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void sub_0000000141093470(void*);   // 0x0000000141093470
namespace UnitTranslationLayer { 
void DestroyUnitInstance(void*, void*, unsigned char, unsigned char);   // 0x0000000141146740
}
void DestroyOverlayInstance(Object_14114DAE0_1*, int);   // 0x000000014114DAE0
void* sub_00000001411F7040(void*, void*);   // 0x00000001411F7040
void* sub_00000001411F7070(void*, void*);   // 0x00000001411F7070
void* sub_0000000141278180(void**, void*, void*, void*, unsigned char);   // 0x0000000141278180
// iblis: differs the caller passes 1 byte
void* sub_0000000141278260(void**, void*, void*, void*, unsigned char);   // 0x0000000141278260
// iblis: differs the caller passes 1 byte
void sub_00000001412B2080(void*, void*);   // 0x00000001412B2080
void* sub_00000001412D00C0(void*, void*);   // 0x00000001412D00C0
void* sub_00000001413D66E0(void*, void*);   // 0x00000001413D66E0
void* sub_00000001413D6BE0(void*, void*);   // 0x00000001413D6BE0
void sub_00000001413DBC90(void*);   // 0x00000001413DBC90
void* sub_00000001413E3740(void*, void*);   // 0x00000001413E3740
void* sub_00000001413E3AC0(void*, void*);   // 0x00000001413E3AC0
void sub_00000001413E6560(void*, void*);   // 0x00000001413E6560
void* sub_0000000141400340(void*);   // 0x0000000141400340
void* sub_0000000141400380(void*);   // 0x0000000141400380
void* sub_00000001414003C0(void*);   // 0x00000001414003C0

// 0x0000000141138910
void sub_0000000141138910(Object_141138910_3* pArg1)
{
    Object_141138910 tLocal1;
    sub_00000001409453E0(&tLocal1);
    Object_141138910_1 tLocal3 = {};
    unsigned char nLocal2 = tLocal3.n00;
    unsigned char nLocal4 = nLocal2;
    unsigned char nLocal5 = nLocal4;
    void* pLocal7;
    void* pLocal6 = ((Object_141138910_2*)sub_00000001411F7040(&pLocal7, &tLocal1))->p00;
    void* pLocal8 = pLocal6;
    void* pLocal9 = pLocal8;
    void* pLocal10 = &pArg1->n1758;
    Object_141138910_5 tLocal11;
    *(Object_141138910_4*)(&tLocal11.n08) = *(Object_141138910_4*)sub_00000001413E3740(pLocal10, &tLocal11.n1A8);
    *(Object_141138910_4*)(&tLocal11.n20) = *(Object_141138910_4*)(&tLocal11.n08);
    *(Object_141138910_4*)(&tLocal11.n68) = *(Object_141138910_4*)(&tLocal11.n20);
    void* pLocal12 = &pArg1->n1758;
    Object_141138910_6 tLocal13;
    *(Object_141138910_4*)(&tLocal11.n38) = *(Object_141138910_4*)sub_00000001413D66E0(pLocal12, &tLocal13);
    *(Object_141138910_4*)(&tLocal11.n50) = *(Object_141138910_4*)(&tLocal11.n38);
    *(Object_141138910_4*)(&tLocal11.n80) = *(Object_141138910_4*)(&tLocal11.n50);
    *(Object_141138910_4*)(&tLocal11.n98) = *(Object_141138910_4*)(&tLocal11.n68);
    *(Object_141138910_4*)(&tLocal11.nB8) = *(Object_141138910_4*)(&tLocal11.n80);
    void* pLocal14;
    sub_0000000141278180(&pLocal14, &tLocal11.nB8, &tLocal11.n98, pLocal9, nLocal5);
    void* pLocal15 = &tLocal1;
    Object_141138910_7* pLocal16 = (Object_141138910_7*)sub_0000000140BC4160(pLocal15);
    void* pLocal17 = sub_0000000140BC4450(pLocal15);
    for (; pLocal16 != pLocal17; pLocal16 = (Object_141138910_7*)(&pLocal16->n04))
    {
        int nLocal18 = pLocal16->n00;
        DestroyOverlayInstance((Object_14114DAE0_1*)pArg1, nLocal18);
        void* pLocal19 = &pArg1->n1758;
        sub_00000001413E6560(pLocal19, &nLocal18);
    }
    Object_141138910_8 tLocal20;
    sub_00000001406C28B0(&tLocal20);
    Object_141138910_9 tLocal22 = {};
    unsigned char nLocal21 = tLocal22.n00;
    unsigned char nLocal23 = nLocal21;
    unsigned char nLocal24 = nLocal23;
    void* pLocal26;
    void* pLocal25 = ((Object_141138910_10*)sub_00000001411F7070(&pLocal26, &tLocal20))->p00;
    void* pLocal27 = pLocal25;
    void* pLocal28 = pLocal27;
    void* pLocal29 = &pArg1->n1738;
    Object_141138910_11 tLocal30;
    *(Object_141138910_4*)(&tLocal11.nD8) = *(Object_141138910_4*)sub_00000001413E3AC0(pLocal29, &tLocal30);
    *(Object_141138910_4*)(&tLocal11.nF0) = *(Object_141138910_4*)(&tLocal11.nD8);
    *(Object_141138910_4*)(&tLocal11.n138) = *(Object_141138910_4*)(&tLocal11.nF0);
    void* pLocal31 = &pArg1->n1738;
    Object_141138910_12 tLocal32;
    *(Object_141138910_4*)(&tLocal11.n108) = *(Object_141138910_4*)sub_00000001413D6BE0(pLocal31, &tLocal32);
    *(Object_141138910_4*)(&tLocal11.n120) = *(Object_141138910_4*)(&tLocal11.n108);
    *(Object_141138910_4*)(&tLocal11.n150) = *(Object_141138910_4*)(&tLocal11.n120);
    *(Object_141138910_4*)(&tLocal11.n168) = *(Object_141138910_4*)(&tLocal11.n138);
    *(Object_141138910_4*)(&tLocal11.n188) = *(Object_141138910_4*)(&tLocal11.n150);
    sub_0000000141278260((void**)(&tLocal11), &tLocal11.n188, &tLocal11.n168, pLocal28, nLocal24);
    void* pLocal33 = &tLocal20;
    Object_141138910_13* pLocal34 = (Object_141138910_13*)sub_00000001406C2E60(pLocal33);
    void* pLocal35 = sub_00000001406C2F30(pLocal33);
    for (; pLocal34 != pLocal35; pLocal34 = (Object_141138910_13*)(&pLocal34->n08))
    {
        void* pLocal36 = pLocal34->p00;
        UnitTranslationLayer::DestroyUnitInstance(pArg1, pLocal36, 1, 1);
    }
    ((sub_00000001413DC3B0_Vector*)(&pArg1->n2D58))->sub_00000001413DC3B0();
#line 1662 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT(!sub_00000001414003C0(&pArg1->n2D58), "m_deadUnitEffects.size() == 0");
#line 1665 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT(!sub_0000000141400380(&pArg1->n1738), "m_unitInstanceMap.size() == 0");
#line 1666 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT(!sub_0000000141400340(&pArg1->n1758), "m_overlayInstanceMap.size() == 0");
    sub_00000001413DBC90(&pArg1->n1778);
    Object_141138910_14 tLocal37;
    sub_00000001412B2080(&tLocal37, 0);
    sub_00000001412D00C0(&pArg1->n17A0, &tLocal37);
    sub_0000000141093470(&tLocal37);
    ((sub_00000001413DDCA0_Vector*)(&pArg1->n1810))->sub_00000001413DDCA0();
    sub_00000001406C2900(&tLocal20);
    sub_0000000140366F40(&tLocal1);
}
