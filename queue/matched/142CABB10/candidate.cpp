// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include <initializer_list>
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class S8 : signed char {};
struct D2Record141374A40Strc;
struct Object_140AD95B0;
struct Object_140AD95B0_1;
struct Object_141027D10;
struct Object_141027E40_1;
struct Object_1410281B0;
struct Object_141450650_1;
struct Object_142CA9180;
struct Object_142CA91E0;
struct Object_142CA9B90;
struct Object_142CAABB0;
struct Object_142CAABB0_1;
struct Object_142CC4C30;
struct Object_142CC4C80;
struct Vector3_14046D2F0;
struct Object_142CABB10;
struct Object_142CABB10_1;
struct Object_142CABB10_2;
struct Object_142CABB10_3;
struct Object_142CABB10_4;
struct Object_142CABB10_5;
struct Object_142CABB10_6;
struct Object_142CABB10_7;
struct Object_142CABB10_8;
struct Object_142CABB10_9;
struct bcMtx44;
struct Object_142CABB10_12;
struct Object_142CABB10_13;
struct Object_142CABB10_14;
struct Object_142CABB10_15;
struct Object_142CABB10_16;
struct Object_142CABB10_17;
struct Object_142CABB10_18;
struct Object_142CABB10_17;
struct Object_142CABB10_20;
struct Object_142CABB10_21;
struct Object_142CABB10_22;
struct Object_142CABB10_23;
struct Object_142CABB10_24;
struct Object_142CABB10_17;
struct Object_142CABB10_26;
struct Object_142CABB10_27;
struct Object_142CABB10_28;
struct Object_142CABB10_29;
struct Object_142CABB10_30;
struct Object_142CABB10_17;
struct Object_142CABB10_17;
struct Object_142CABB10_33;
struct Object_142CABB10_34;
struct Object_142CABB10_35;
struct Object_142CABB10_36;
struct Object_142CABB10_37;
struct Object_142CABB10_17;
struct Object_142CABB10_17;
struct Object_142CABB10_40;
struct Object_142CABB10_41;
struct Object_142CABB10_42;
struct Object_142CABB10_43;
struct Object_142CABB10_17;
struct Object_142CABB10_17;
struct Object_142CABB10_17;
struct Object_142CABB10_47;
struct Object_142CABB10_48;
struct Object_142CABB10_49;
struct Object_142CABB10_50;
struct Object_142CABB10_51;
struct Object_142CABB10_17;
struct Object_142CABB10_17;
struct Object_142CABB10_17;
struct Object_142CABB10_55;
struct Object_142CABB10
{
    char _unk0x00[0x8];
    Object_142CABB10_1* p08;                // 0x08
};
struct Object_142CABB10_1
{
    char _unk0x00[0x100000];
    unsigned char n100000;
};
struct Object_142CABB10_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_142CABB10_7* p10;                // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    Object_142CABB10_21* p40;               // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    Object_142CABB10_27* p58;               // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    Object_142CABB10_47* p90;               // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
};
struct Object_142CABB10_3
{
    void* _unk0x00[8];
};
struct Object_142CABB10_4
{
    int n00;                                // 0x00
};
struct Object_142CABB10_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB];
    float f34;                              // 0x34
    float f38;                              // 0x38
    float f3C;                              // 0x3C
    float f40;                              // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
    unsigned char n49;                      // 0x49
    unsigned char n4A;                      // 0x4A
    unsigned char n4B;                      // 0x4B
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x3];
    float f50;                              // 0x50
    float f54;                              // 0x54
    float f58;                              // 0x58
    float f5C;                              // 0x5C
    char _unk0x60[0x4];
    char n64;                               // 0x64
};
struct Object_142CABB10_6
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x2F];
    unsigned char n70;                      // 0x70
};
struct Object_142CABB10_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_142CABB10_8
{
    __m128 n00;                             // 0x00
    __m128 n10;                             // 0x10
    char _unk0x20[0x10];
    __m128 n30;                             // 0x30
};
struct Object_142CABB10_9
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    unsigned char n32;                      // 0x32
    char _unk0x33[0x1];
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    unsigned char n36;                      // 0x36
    char _unk0x37[0x5];
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    unsigned short n3E;                     // 0x3E
    __m128 n40;                             // 0x40
    __m128 n50;                             // 0x50
    unsigned short n60;                     // 0x60
    unsigned short n62;                     // 0x62
    unsigned short n64;                     // 0x64
    unsigned short n66;                     // 0x66
    unsigned short n68;                     // 0x68
    unsigned short n6A;                     // 0x6A
    unsigned short n6C;                     // 0x6C
    unsigned short n6E;                     // 0x6E
};
struct bcMtx44
{
    __m128 n00;                             // 0x00
    __m128 n10;                             // 0x10
    __m128 n20;                             // 0x20
    char _unk0x30[0x10];
};
struct Object_142CABB10_12
{
    void* _unk0x00[3];
};
struct Object_142CABB10_13
{
    char _unk0x00[0x3E];
    unsigned short n3E;                     // 0x3E
    char _unk0x40[0x20];
    unsigned short n60;                     // 0x60
    char _unk0x62[0x2];
    unsigned short n64;                     // 0x64
    unsigned short n66;                     // 0x66
    unsigned short n68;                     // 0x68
    unsigned short n6A;                     // 0x6A
    unsigned short n6C;                     // 0x6C
    unsigned short n6E;                     // 0x6E
};
struct Object_142CABB10_14
{
    long long _unk0x00[14];
};
struct Object_142CABB10_15
{
    void* _unk0x00[8];
};
struct Object_142CABB10_16
{
    int n00;                                // 0x00
};
struct Object_142CABB10_17
{
    int _unk0x00[3];
};
struct Object_142CABB10_18
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x13];
    unsigned char n24;                      // 0x24
};
struct Object_142CABB10_20
{
    long long _unk0x00[6];
};
struct Object_142CABB10_22
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x198];
};
struct Object_142CABB10_21
{
    char _unk0x00[0x9040];
    Object_142CABB10_22 a9040[2];
    char _unk0x9380[0x74];
    unsigned int n93F4;                     // 0x93F4
};
struct Object_142CABB10_23
{
    void* _unk0x00[3];
};
struct Object_142CABB10_24
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB];
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x5];
    char n2D;                               // 0x2D
    char _unk0x2E[0x2];
};
struct Object_142CABB10_26
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB];
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    int n24;                                // 0x24
};
struct Object_142CABB10_27
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142CABB10_28
{
    void* _unk0x00[8];
};
struct Object_142CABB10_29
{
    int n00;                                // 0x00
};
struct Object_142CABB10_30
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
    char _unk0x10[0xC];
    float f1C;                              // 0x1C
};
struct Object_142CABB10_33
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_142CABB10_34
{
    int n00;                                // 0x00
};
struct Object_142CABB10_35
{
    int _unk0x00[1];
};
struct alignas(8) Object_142CABB10_36
{
    void* _unk0x00[9];
};
struct Object_142CABB10_37
{
    int n00;                                // 0x00
};
struct Object_142CABB10_40
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_142CABB10_41
{
    void* _unk0x00[8];
};
struct Object_142CABB10_42
{
    int n00;                                // 0x00
};
struct Object_142CABB10_43
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x23];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x8];
    unsigned char n3D;                      // 0x3D
    char _unk0x3E[0xE];
    unsigned char n4C;                      // 0x4C
};
struct Object_142CABB10_47
{
    int n00;                                // 0x00
};
struct Object_142CABB10_48
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct alignas(8) Object_142CABB10_49
{
    void* _unk0x00[9];
};
struct Object_142CABB10_50
{
    int n00;                                // 0x00
};
struct Object_142CABB10_51
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x23];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x17];
    unsigned char n4C;                      // 0x4C
};
struct Object_142CABB10_55
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

Object_142CABB10_17 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 sub_000000014046D2F0(Vector3_14046D2F0 const*);   // 0x000000014046D2F0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
bool sub_0000000140AD95B0(Object_140AD95B0*, Object_140AD95B0_1*);   // 0x0000000140AD95B0
unsigned short sub_0000000140F660B0(int);   // 0x0000000140F660B0
bcMtx44 sub_0000000141027D10(Object_141027D10*);   // 0x0000000141027D10
// iblis: differs it hands back a struct
bcMtx44 sub_0000000141027E40(void*, Object_141027E40_1*);   // 0x0000000141027E40
// iblis: differs it hands back a struct
bcMtx44 bcTranspose44(Object_1410281B0*);   // 0x00000001410281B0
// iblis: differs it hands back a struct
Object_142CABB10_17 sub_000000014106B7E0(void*, void*);   // 0x000000014106B7E0
// iblis: differs it hands back a struct
Object_142CABB10_17 sub_00000001413D58D0(void*, void*);   // 0x00000001413D58D0
// iblis: differs it hands back a struct
__m128 sub_0000000141450650(Object_141450650_1*, __m128);   // 0x0000000141450650
// iblis: differs a struct is passed by value
Object_142CABB10_17 sub_00000001414507C0(void*, void*);   // 0x00000001414507C0
// iblis: differs it hands back a struct
float sub_0000000141565ED0(float);   // 0x0000000141565ED0
int sub_0000000142BD7D20(int*);   // 0x0000000142BD7D20
void* sub_0000000142C3DE00(void*, int);   // 0x0000000142C3DE00
void* sub_0000000142C3DEA0(void*, int);   // 0x0000000142C3DEA0
void* sub_0000000142C3DEF0(void*, int);   // 0x0000000142C3DEF0
void* sub_0000000142C3DF40(void*, int);   // 0x0000000142C3DF40
void* sub_0000000142C3DF90(void*, int);   // 0x0000000142C3DF90
void* sub_0000000142C3E030(void*, int);   // 0x0000000142C3E030
void* sub_0000000142C3E080(void*, int);   // 0x0000000142C3E080
void* sub_0000000142C3E0D0(void*, int);   // 0x0000000142C3E0D0
void* sub_0000000142C3E120(void*, int);   // 0x0000000142C3E120
void* sub_0000000142C3E170(void*, int);   // 0x0000000142C3E170
void* sub_0000000142C3E1C0(void*, int);   // 0x0000000142C3E1C0
void* sub_0000000142C3E210(void*, int);   // 0x0000000142C3E210
void* sub_0000000142C7F100(unsigned char*, std::initializer_list<float>);   // 0x0000000142C7F100
// iblis: differs a list of elements is passed
void* sub_0000000142C7F1E0(void*, float);   // 0x0000000142C7F1E0
void* sub_0000000142C7F260(unsigned char*, std::initializer_list<float>);   // 0x0000000142C7F260
// iblis: differs a list of elements is passed
bool sub_0000000142CA30D0(void*, void*);   // 0x0000000142CA30D0
bool sub_0000000142CA3170(void*, void*);   // 0x0000000142CA3170
bool sub_0000000142CA31C0(void*, void*);   // 0x0000000142CA31C0
bool sub_0000000142CA3210(void*, void*);   // 0x0000000142CA3210
bool sub_0000000142CA3260(void*, void*);   // 0x0000000142CA3260
bool sub_0000000142CA32B0(void*, void*);   // 0x0000000142CA32B0
void* sub_0000000142CA9180(Object_142CA9180*, void*);   // 0x0000000142CA9180
void* sub_0000000142CA91E0(Object_142CA91E0*, void*);   // 0x0000000142CA91E0
void* sub_0000000142CA9A70(void*);   // 0x0000000142CA9A70
void* sub_0000000142CA9AB0(void*);   // 0x0000000142CA9AB0
void* sub_0000000142CA9AD0(void*);   // 0x0000000142CA9AD0
void* sub_0000000142CA9AF0(void*);   // 0x0000000142CA9AF0
void* sub_0000000142CA9B10(void*);   // 0x0000000142CA9B10
void* sub_0000000142CA9B30(void*);   // 0x0000000142CA9B30
void* sub_0000000142CA9B90(Object_142CA9B90*);   // 0x0000000142CA9B90
void* sub_0000000142CA9C30(void*);   // 0x0000000142CA9C30
void sub_0000000142CAA6E0(void*);   // 0x0000000142CAA6E0
void sub_0000000142CAA7C0(void*);   // 0x0000000142CAA7C0
void* sub_0000000142CAA830(void*);   // 0x0000000142CAA830
void sub_0000000142CAA8A0(void*);   // 0x0000000142CAA8A0
void sub_0000000142CAA910(void*);   // 0x0000000142CAA910
void sub_0000000142CAA980(void*);   // 0x0000000142CAA980
bool sub_0000000142CAABB0(Object_142CAABB0*, Object_142CAABB0_1*);   // 0x0000000142CAABB0
bool sub_0000000142CAAC00(void*, void*);   // 0x0000000142CAAC00
bool sub_0000000142CC4C30(Object_142CC4C30*);   // 0x0000000142CC4C30
bool sub_0000000142CC4C80(Object_142CC4C80*);   // 0x0000000142CC4C80
void* sub_0000000142CC5BB0(void*, void*);   // 0x0000000142CC5BB0
void* sub_0000000142CC93F0(int);   // 0x0000000142CC93F0
__m128 sub_0000000142CE0590(__m128);   // 0x0000000142CE0590
// iblis: differs a struct is passed by value
__m128 sub_0000000142CE0640(__m128);   // 0x0000000142CE0640
// iblis: differs a struct is passed by value
void* sub_0000000142CEBD00(void*, void*);   // 0x0000000142CEBD00
void* sub_0000000142CEBD60(void*, void*);   // 0x0000000142CEBD60
void* sub_0000000142CED190(void*, void*);   // 0x0000000142CED190
void* sub_0000000142CED810(void*, void*);   // 0x0000000142CED810
void* sub_0000000142CEDB50(void*, void*);   // 0x0000000142CEDB50
void* sub_0000000142CEDEF0(void*, void*);   // 0x0000000142CEDEF0
void* sub_0000000142CEE590(void*, void*);   // 0x0000000142CEE590
void* sub_0000000142CEE8D0(void*, void*);   // 0x0000000142CEE8D0
bool sub_0000000142E74BD0();   // 0x0000000142E74BD0
bcMtx44 bcInverse44(void*);   // 0x000000014379B630
// iblis: differs it hands back a struct

// 0x0000000142CABB10
void sub_0000000142CABB10(Object_142CABB10_2* pArg1, Object_142CABB10* pArg2, int nArg3, unsigned int nArg4)
{
#line 2658 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    D2_ASSERT_TEXT(!nArg3, "offset == 0");
#line 2659 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    D2_ASSERT_TEXT(nArg4 == 0x10000, "count == s_lightLines");
    Object_142CABB10_6* pLocal1 = (Object_142CABB10_6*)pArg2->p08;
    void* pLocal2 = &pArg2->p08->n100000;
    unsigned int nLocal3 = 0;
    char nLocal4 = (char)sub_0000000142E74BD0();
    void* pLocal5;
    Object_142CABB10_3 tLocal8;
    void* pLocal6;
    void* pLocal7;
    for (; nLocal3 < nArg4 && (pLocal5 = pArg1->p00, pLocal6 = pArg1->p08, pLocal7 = sub_0000000142CED190(pLocal6, &tLocal8), sub_0000000142CA30D0(pLocal5, pLocal7)); ++nLocal3, sub_0000000142CAA6E0(pArg1->p00))
    {
        void* pLocal9 = pArg1->p08;
        int nLocal10 = ((Object_142CABB10_4*)sub_0000000142CA9A70(pArg1->p00))->n00;
        Object_142CABB10_5* pLocal11 = (Object_142CABB10_5*)sub_0000000142C3DE00(pLocal9, nLocal10);
        if (*(S8*)&pLocal11->n64 > *(S8*)&nLocal4)
        {
            continue;
        }
        if ((pLocal11->n48 && pLocal11->n00 == 0xFFFF) || (pLocal11->n49 && pLocal11->n08 == 0xFFFF) || (pLocal11->n4A && pLocal11->n10 == 0xFFFF) || (pLocal11->n4B && pLocal11->n14 == 0xFFFF) || (pLocal11->n4C && pLocal11->n18 == 0xFFFF))
        {
            continue;
        }
        Object_142CABB10_9* pLocal12 = (Object_142CABB10_9*)pLocal1;
        pLocal1 = (Object_142CABB10_6*)(&pLocal1->n70);
        ++pArg1->p10->n00;
        void* pLocal13 = pArg1->p08;
        int nLocal14 = ((Object_142CABB10_4*)sub_0000000142CA9A70(pArg1->p00))->n00;
        void* pLocal15 = sub_0000000142C3DF90(pLocal13, nLocal14);
        __m128 nLocal16 = ((Object_142CABB10_8*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal15))->n00;
        void* pLocal17 = pArg1->p18;
        __m128 nLocal18 = sub_0000000141450650((Object_141450650_1*)pLocal17, nLocal16);
        __m128 nLocal19 = sub_0000000142CE0640(nLocal18);
        pLocal12->n40 = nLocal19;
        __m128 nLocal20 = ((Object_142CABB10_8*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal15))->n10;
        void* pLocal21 = pArg1->p18;
        __m128 nLocal22 = sub_0000000141450650((Object_141450650_1*)pLocal21, nLocal20);
        __m128 nLocal23 = sub_0000000142CE0640(nLocal22);
        pLocal12->n50 = nLocal23;
        bcMtx44 tLocal24 = bcTranspose44((Object_1410281B0*)&(const bcMtx44&)bcInverse44((void*)&(const bcMtx44&)sub_0000000141027E40(pArg1->p18, (Object_141027E40_1*)&(const bcMtx44&)sub_0000000141027E40(sub_00000001406E8540((D2Record141374A40Strc*)pLocal15), (Object_141027E40_1*)&(const bcMtx44&)sub_0000000141027D10((Object_141027D10*)(&pLocal11->n28))))));
        ((__m128*)pLocal12)[0] = tLocal24.n00;
        ((__m128*)pLocal12)[1] = tLocal24.n10;
        ((__m128*)pLocal12)[2] = tLocal24.n20;
        unsigned short nLocal25 = 0;
        if (pLocal11->f40 != pLocal11->f3C)
        {
            unsigned char nLocal26;
            sub_0000000142C7F100(&nLocal26, std::initializer_list<float>{ pLocal11->f3C });
            pLocal12->n31 = nLocal26;
            unsigned char nLocal27;
            sub_0000000142C7F100(&nLocal27, std::initializer_list<float>{ pLocal11->f40 });
            pLocal12->n32 = nLocal27;
            nLocal25 = (unsigned short)(nLocal25 | 1);
        }
        else
        {
            unsigned char nLocal28;
            sub_0000000142C7F100(&nLocal28, std::initializer_list<float>{ 0.0f });
            pLocal12->n32 = nLocal28;
            unsigned char nLocal29;
            sub_0000000142C7F100(&nLocal29, std::initializer_list<float>{ 0.0f });
            pLocal12->n31 = nLocal29;
        }
        if (pLocal11->f50 > 0.0f)
        {
            unsigned char nLocal30;
            sub_0000000142C7F260(&nLocal30, std::initializer_list<float>{ pLocal11->f50 });
            pLocal12->n34 = nLocal30;
            unsigned char nLocal31;
            sub_0000000142C7F260(&nLocal31, std::initializer_list<float>{ pLocal11->f54 });
            pLocal12->n35 = nLocal31;
            nLocal25 = (unsigned short)(nLocal25 | 64);
        }
        else
        {
            unsigned char nLocal32;
            sub_0000000142C7F260(&nLocal32, std::initializer_list<float>{ 0.0f });
            pLocal12->n34 = nLocal32;
            unsigned char nLocal33;
            sub_0000000142C7F260(&nLocal33, std::initializer_list<float>{ 1.0f });
            pLocal12->n35 = nLocal33;
        }
        if (pLocal11->f58 > 0.0f)
        {
            float fLocal34 = sub_0000000141565ED0(pLocal11->f58) / sub_0000000141565ED0(10.0f);
            unsigned char nLocal35;
            sub_0000000142C7F1E0(&nLocal35, (fLocal34 - 2.0f) / 4.0f);
            pLocal12->n3C = nLocal35;
            unsigned char nLocal36;
            sub_0000000142C7F1E0(&nLocal36, pLocal11->f5C / 8.0f);
            pLocal12->n3D = nLocal36;
            nLocal25 = (unsigned short)(nLocal25 | 128);
        }
        else
        {
            unsigned char nLocal37;
            sub_0000000142C7F1E0(&nLocal37, 0.0f);
            pLocal12->n3C = nLocal37;
            unsigned char nLocal38;
            sub_0000000142C7F1E0(&nLocal38, 0.0f);
            pLocal12->n3D = nLocal38;
        }
        nLocal25 |= pLocal11->n48 ? 2 : 0;
        nLocal25 |= pLocal11->n49 ? 4 : 0;
        nLocal25 |= pLocal11->n4A ? 8 : 0;
        nLocal25 |= pLocal11->n4B ? 16 : 0;
        nLocal25 |= pLocal11->n4C ? 32 : 0;
        unsigned char nLocal39;
        sub_0000000142C7F1E0(&nLocal39, pLocal11->f34);
        pLocal12->n30 = nLocal39;
        unsigned char nLocal40;
        sub_0000000142C7F1E0(&nLocal40, pLocal11->f38);
        pLocal12->n36 = nLocal40;
        unsigned char nLocal41;
        sub_0000000142C7F1E0(&nLocal41, pLocal11->f50);
        pLocal12->n34 = nLocal41;
        unsigned char nLocal42;
        sub_0000000142C7F1E0(&nLocal42, pLocal11->f54);
        pLocal12->n35 = nLocal42;
        pLocal12->n3E = nLocal25;
        pLocal12->n60 = sub_0000000140F660B0(pLocal11->n00);
        pLocal12->n62 = sub_0000000140F660B0(pLocal11->n04);
        pLocal12->n64 = sub_0000000140F660B0(pLocal11->n08);
        pLocal12->n66 = sub_0000000140F660B0(pLocal11->n0C);
        pLocal12->n68 = sub_0000000140F660B0(pLocal11->n10);
        pLocal12->n6A = sub_0000000140F660B0(pLocal11->n14);
        pLocal12->n6C = sub_0000000140F660B0(pLocal11->n18);
        pLocal12->n6E = sub_0000000140F660B0(pLocal11->n1C);
    }
    void* pLocal45;
    void* pLocal43;
    void* pLocal44;
    Object_142CABB10_12 tLocal46;
    for (; nLocal3 < nArg4 && (pLocal43 = pArg1->p20, pLocal44 = pArg1->p28, pLocal45 = sub_0000000142CEBD00(pLocal44, &tLocal46), sub_0000000142CAABB0((Object_142CAABB0*)pLocal43, (Object_142CAABB0_1*)pLocal45)); ++nLocal3, sub_0000000142CA9B90((Object_142CA9B90*)pArg1->p20))
    {
        void* pLocal47 = pArg1->p20;
        Object_142CABB10_13 tLocal48;
        sub_0000000142CA9180((Object_142CA9180*)pLocal47, &tLocal48);
        if ((tLocal48.n3E & 2 && tLocal48.n60 == 0xFFFF) || (tLocal48.n3E & 4 && tLocal48.n64 == 0xFFFF) || (tLocal48.n3E & 8 && tLocal48.n68 == 0xFFFF) || (tLocal48.n3E & 16 && tLocal48.n6A == 0xFFFF) || (tLocal48.n3E & 32 && tLocal48.n6C == 0xFFFF) || (tLocal48.n3E & 64 && tLocal48.n66 == 0xFFFF) || (tLocal48.n3E & 128 && tLocal48.n6E == 0xFFFF))
        {
            continue;
        }
        void* pLocal49 = pLocal1;
        pLocal1 = (Object_142CABB10_6*)(&pLocal1->n70);
        ++pArg1->p10->n00;
        *(Object_142CABB10_14*)pLocal49 = *(Object_142CABB10_14*)(&tLocal48);
    }
    void* pLocal51;
    void* pLocal50;
    void* pLocal52;
    Object_142CABB10_15 tLocal53;
    for (; nLocal3 < nArg4 && (pLocal50 = pArg1->p30, pLocal51 = pArg1->p38, pLocal52 = sub_0000000142CED810(pLocal51, &tLocal53), sub_0000000142CA3170(pLocal50, pLocal52)); ++nLocal3, sub_0000000142CAA7C0(pArg1->p30))
    {
        void* pLocal54 = pArg1->p38;
        int nLocal55 = ((Object_142CABB10_16*)sub_0000000142CA9AB0(pArg1->p30))->n00;
        Object_142CABB10_18* pLocal56 = (Object_142CABB10_18*)sub_0000000142C3DEA0(pLocal54, nLocal55);
        void* pLocal57 = pArg1->p38;
        int nLocal58 = ((Object_142CABB10_16*)sub_0000000142CA9AB0(pArg1->p30))->n00;
        void* pLocal59 = sub_0000000142C3E030(pLocal57, nLocal58);
        if (!sub_0000000142CC4C30((Object_142CC4C30*)pLocal56))
        {
            continue;
        }
        Object_142CABB10_17 tLocal60;
        tLocal60 = *(Object_142CABB10_17*)(&pLocal56->n10);
        void* pLocal61 = sub_0000000142CC93F0(sub_0000000142BD7D20((int*)(&pLocal56->n24)));
        __m128 nLocal62 = sub_000000014046D2F0((Vector3_14046D2F0 const*)(&tLocal60));
        __m128 nLocal63 = sub_0000000142CE0590(nLocal62);
        if (1.1920929e-07f > bcGetX(nLocal63) || sub_0000000140AD95B0((Object_140AD95B0*)(&pLocal61), (Object_140AD95B0_1*)""))
        {
            continue;
        }
        void* pLocal64 = pLocal1;
        pLocal1 = (Object_142CABB10_6*)(&pLocal1->n30);
        ++pArg1->p10->n04;
        *(Object_142CABB10_20*)pLocal64 = *(Object_142CABB10_20*)pLocal56;
        __m128 nLocal65 = ((Object_142CABB10_8*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal59))->n30;
        *(Object_142CABB10_17*)pLocal64 = sub_00000001413D58D0(pArg1->p18, (void*)&(const Object_142CABB10_17&)sub_000000014046D230(&nLocal65));
    }
    int nLocal66 = pArg1->p40->a9040[pArg1->p40->n93F4].n04;
    void* pLocal67;
    void* pLocal68;
    Object_142CABB10_23 tLocal70;
    void* pLocal69;
    for (; nLocal3 < nArg4 && (pLocal67 = pArg1->p48, pLocal68 = pArg1->p50, pLocal69 = sub_0000000142CEBD60(pLocal68, &tLocal70), sub_0000000142CAAC00(pLocal67, pLocal69)); ++nLocal3, sub_0000000142CA9C30(pArg1->p48))
    {
        void* pLocal71 = pArg1->p48;
        Object_142CABB10_24 tLocal72;
        sub_0000000142CA91E0((Object_142CA91E0*)pLocal71, &tLocal72);
        Object_142CABB10_17 tLocal73;
        tLocal73 = *(Object_142CABB10_17*)(&tLocal72.n10);
        void* pLocal74 = sub_0000000142CC93F0(sub_0000000142BD7D20(&tLocal72.n24));
        if (1.1920929e-07f > bcGetX(sub_0000000142CE0590(sub_000000014046D2F0((Vector3_14046D2F0 const*)(&tLocal73)))) || sub_0000000140AD95B0((Object_140AD95B0*)(&pLocal74), (Object_140AD95B0_1*)""))
        {
            continue;
        }
        if (tLocal72.n2D && nLocal66 < 5)
        {
            pLocal2 = (char*)pLocal2 - 48;
            Object_142CABB10_26* pLocal75 = (Object_142CABB10_26*)pLocal2;
            *(Object_142CABB10_17*)pLocal75 = *(Object_142CABB10_17*)(&tLocal72);
            pLocal75->f0C = tLocal72.f1C;
            *(Object_142CABB10_17*)(&pLocal75->n10) = *(Object_142CABB10_17*)(&tLocal72.n10);
            pLocal75->f1C = tLocal72.f0C;
            pLocal75->f20 = tLocal72.f20;
            pLocal75->n24 = tLocal72.n24;
            ++pArg1->p58->n00;
        }
        else
        {
            void* pLocal76 = pLocal1;
            pLocal1 = (Object_142CABB10_6*)(&pLocal1->n30);
            *(Object_142CABB10_20*)pLocal76 = *(Object_142CABB10_20*)(&tLocal72);
            ++pArg1->p10->n04;
        }
    }
    Object_142CABB10_28 tLocal80;
    void* pLocal77;
    void* pLocal79;
    void* pLocal78;
    for (; nLocal3 < nArg4 && (pLocal77 = pArg1->p60, pLocal78 = pArg1->p68, pLocal79 = sub_0000000142CEE590(pLocal78, &tLocal80), sub_0000000142CA3260(pLocal77, pLocal79)); ++nLocal3, sub_0000000142CAA910(pArg1->p60))
    {
        void* pLocal81 = pArg1->p68;
        int nLocal82 = ((Object_142CABB10_29*)sub_0000000142CA9B10(pArg1->p60))->n00;
        Object_142CABB10_30* pLocal83 = (Object_142CABB10_30*)sub_0000000142C3DF40(pLocal81, nLocal82);
        void* pLocal84 = pArg1->p68;
        int nLocal85 = ((Object_142CABB10_29*)sub_0000000142CA9B10(pArg1->p60))->n00;
        void* pLocal86 = sub_0000000142C3E120(pLocal84, nLocal85);
        if (!sub_0000000142CC4C80((Object_142CC4C80*)pLocal83) || 1.1920929e-07f > pLocal83->f1C || 1.1920929e-07f > pLocal83->f0C)
        {
            continue;
        }
        __m128 nLocal87 = ((Object_142CABB10_8*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal86))->n30;
        Object_142CABB10_17 tLocal88 = sub_00000001413D58D0(pArg1->p18, (void*)&(const Object_142CABB10_17&)sub_000000014046D230(&nLocal87));
        Object_142CABB10_17 tLocal89 = sub_00000001414507C0(pArg1->p18, (void*)&(const Object_142CABB10_17&)sub_00000001414507C0(sub_00000001406E8540((D2Record141374A40Strc*)pLocal86), (void*)""));
        Object_142CABB10_33* pLocal90 = (Object_142CABB10_33*)pLocal1;
        pLocal1 = (Object_142CABB10_6*)(&pLocal1->n40);
        ++pArg1->p10->n08;
        *(bcMtx44*)pLocal90 = *(bcMtx44*)pLocal83;
        *(Object_142CABB10_17*)pLocal90 = tLocal88;
        int nLocal91;
        *(Object_142CABB10_35*)&pLocal90->n24 = *(Object_142CABB10_35*)&((Object_142CABB10_34*)sub_0000000142CC5BB0(&nLocal91, &tLocal89))->n00;
    }
    Object_142CABB10_36 tLocal95;
    void* pLocal92;
    void* pLocal93;
    void* pLocal94;
    for (; nLocal3 < nArg4 && (pLocal92 = pArg1->p70, pLocal93 = pArg1->p78, pLocal94 = sub_0000000142CEDB50(pLocal93, &tLocal95), sub_0000000142CA31C0(pLocal92, pLocal94)); ++nLocal3, sub_0000000142CAA830(pArg1->p70))
    {
        void* pLocal96 = pArg1->p78;
        int nLocal97 = ((Object_142CABB10_37*)sub_0000000142CA9AD0(pArg1->p70))->n00;
        void* pLocal98 = sub_0000000142C3DEF0(pLocal96, nLocal97);
        void* pLocal99 = pArg1->p78;
        int nLocal100 = ((Object_142CABB10_37*)sub_0000000142CA9AD0(pArg1->p70))->n00;
        void* pLocal101 = sub_0000000142C3E080(pLocal99, nLocal100);
        if (!sub_0000000142CC4C80((Object_142CC4C80*)pLocal98))
        {
            continue;
        }
        __m128 nLocal102 = ((Object_142CABB10_8*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal101))->n30;
        Object_142CABB10_17 tLocal103 = sub_00000001413D58D0(pArg1->p18, (void*)&(const Object_142CABB10_17&)sub_000000014046D230(&nLocal102));
        Object_142CABB10_17 tLocal104 = sub_00000001414507C0(pArg1->p18, (void*)&(const Object_142CABB10_17&)sub_00000001414507C0(sub_00000001406E8540((D2Record141374A40Strc*)pLocal101), (void*)""));
        Object_142CABB10_40* pLocal105 = (Object_142CABB10_40*)pLocal1;
        pLocal1 = (Object_142CABB10_6*)(&pLocal1->n40);
        ++pArg1->p10->n08;
        *(bcMtx44*)pLocal105 = *(bcMtx44*)pLocal98;
        *(Object_142CABB10_17*)pLocal105 = tLocal103;
        int nLocal106;
        *(Object_142CABB10_35*)&pLocal105->n24 = *(Object_142CABB10_35*)&((Object_142CABB10_34*)sub_0000000142CC5BB0(&nLocal106, &tLocal104))->n00;
    }
    void* pLocal107;
    Object_142CABB10_41 tLocal110;
    void* pLocal108;
    void* pLocal109;
    for (; nLocal3 < nArg4 && (pLocal107 = pArg1->p80, pLocal108 = pArg1->p88, pLocal109 = sub_0000000142CEE8D0(pLocal108, &tLocal110), sub_0000000142CA32B0(pLocal107, pLocal109)); ++nLocal3, sub_0000000142CAA980(pArg1->p80))
    {
        void* pLocal111 = pArg1->p88;
        int nLocal112 = ((Object_142CABB10_42*)sub_0000000142CA9B30(pArg1->p80))->n00;
        Object_142CABB10_43* pLocal113 = (Object_142CABB10_43*)sub_0000000142C3E210(pLocal111, nLocal112);
        void* pLocal114 = pArg1->p88;
        int nLocal115 = ((Object_142CABB10_42*)sub_0000000142CA9B30(pArg1->p80))->n00;
        void* pLocal116 = sub_0000000142C3E170(pLocal114, nLocal115);
        Object_142CABB10_17 tLocal117;
        tLocal117 = *(Object_142CABB10_17*)(&pLocal113->n10);
        void* pLocal118 = sub_0000000142CC93F0(sub_0000000142BD7D20((int*)(&pLocal113->n34)));
        if (1.1920929e-07f > bcGetX(sub_0000000142CE0590(sub_000000014046D2F0((Vector3_14046D2F0 const*)(&tLocal117)))) || sub_0000000140AD95B0((Object_140AD95B0*)(&pLocal118), (Object_140AD95B0_1*)""))
        {
            continue;
        }
        __m128 nLocal119 = ((Object_142CABB10_8*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal116))->n30;
        Object_142CABB10_17 tLocal120 = sub_000000014046D230(&nLocal119);
        Object_142CABB10_17 tLocal121 = sub_00000001413D58D0(pArg1->p18, &tLocal120);
        Object_142CABB10_48* pLocal122 = 0;
        if (pLocal113->n3D && nLocal66 < 5)
        {
            pLocal2 = (char*)pLocal2 - 64;
            pLocal122 = (Object_142CABB10_48*)pLocal2;
            ++pArg1->p58->n04;
        }
        else
        {
            pLocal122 = (Object_142CABB10_48*)pLocal1;
            pLocal1 = (Object_142CABB10_6*)(&pLocal1->n40);
            ++pArg1->p90->n00;
        }
        *(bcMtx44*)pLocal122 = *(bcMtx44*)pLocal113;
        *(Object_142CABB10_17*)pLocal122 = tLocal121;
        *(Object_142CABB10_17*)(&pLocal122->n20) = sub_00000001413D58D0(pArg1->p18, (void*)&(const Object_142CABB10_17&)sub_000000014106B7E0(&tLocal120, &pLocal113->n4C));
    }
    void* pLocal123;
    void* pLocal125;
    Object_142CABB10_49 tLocal126;
    void* pLocal124;
    for (; nLocal3 < nArg4 && (pLocal123 = pArg1->p98, pLocal124 = pArg1->pA0, pLocal125 = sub_0000000142CEDEF0(pLocal124, &tLocal126), sub_0000000142CA3210(pLocal123, pLocal125)); ++nLocal3, sub_0000000142CAA8A0(pArg1->p98))
    {
        void* pLocal127 = pArg1->pA0;
        int nLocal128 = ((Object_142CABB10_50*)sub_0000000142CA9AF0(pArg1->p98))->n00;
        Object_142CABB10_51* pLocal129 = (Object_142CABB10_51*)sub_0000000142C3E1C0(pLocal127, nLocal128);
        void* pLocal130 = pArg1->pA0;
        int nLocal131 = ((Object_142CABB10_50*)sub_0000000142CA9AF0(pArg1->p98))->n00;
        void* pLocal132 = sub_0000000142C3E0D0(pLocal130, nLocal131);
        Object_142CABB10_17 tLocal133;
        tLocal133 = *(Object_142CABB10_17*)(&pLocal129->n10);
        void* pLocal134 = sub_0000000142CC93F0(sub_0000000142BD7D20((int*)(&pLocal129->n34)));
        if (1.1920929e-07f > bcGetX(sub_0000000142CE0590(sub_000000014046D2F0((Vector3_14046D2F0 const*)(&tLocal133)))) || sub_0000000140AD95B0((Object_140AD95B0*)(&pLocal134), (Object_140AD95B0_1*)""))
        {
            continue;
        }
        __m128 nLocal135 = ((Object_142CABB10_8*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal132))->n30;
        Object_142CABB10_17 tLocal136 = sub_000000014046D230(&nLocal135);
        Object_142CABB10_17 tLocal137 = sub_00000001413D58D0(pArg1->p18, &tLocal136);
        Object_142CABB10_55* pLocal138 = (Object_142CABB10_55*)pLocal1;
        pLocal1 = (Object_142CABB10_6*)(&pLocal1->n40);
        ++pArg1->p90->n00;
        *(bcMtx44*)pLocal138 = *(bcMtx44*)pLocal129;
        *(Object_142CABB10_17*)pLocal138 = tLocal137;
        *(Object_142CABB10_17*)(&pLocal138->n20) = sub_00000001413D58D0(pArg1->p18, (void*)&(const Object_142CABB10_17&)sub_000000014106B7E0(&tLocal136, &pLocal129->n4C));
    }
#line 2975 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    D2_ASSERT_TEXT(pLocal2 > pLocal1, "lightGridLine > line");
}
