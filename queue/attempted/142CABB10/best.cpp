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
struct Object_142CABB10_10;
struct Object_142CABB10_11;
struct Object_142CABB10_12;
struct Object_142CABB10_13;
struct Object_142CABB10_14;
struct Object_142CABB10_15;
struct Object_142CABB10_16;
struct Object_142CABB10_17;
struct Object_142CABB10_16;
struct Object_142CABB10_19;
struct Object_142CABB10_20;
struct Object_142CABB10_21;
struct Object_142CABB10_22;
struct Object_142CABB10_16;
struct Object_142CABB10_24;
struct Object_142CABB10_25;
struct Object_142CABB10_26;
struct Object_142CABB10_27;
struct Object_142CABB10_28;
struct Object_142CABB10_16;
struct Object_142CABB10_16;
struct Object_142CABB10_31;
struct Object_142CABB10_32;
struct Object_142CABB10_33;
struct Object_142CABB10_34;
struct Object_142CABB10_35;
struct Object_142CABB10_16;
struct Object_142CABB10_16;
struct Object_142CABB10_38;
struct Object_142CABB10_39;
struct Object_142CABB10_40;
struct Object_142CABB10_41;
struct Object_142CABB10_16;
struct Object_142CABB10_16;
struct Object_142CABB10_16;
struct Object_142CABB10_45;
struct Object_142CABB10_46;
struct Object_142CABB10_47;
struct Object_142CABB10_48;
struct Object_142CABB10_16;
struct Object_142CABB10_16;
struct Object_142CABB10_16;
struct Object_142CABB10_52;
struct Object_142CABB10
{
    char _unk0x00[0x8];
    Object_142CABB10_1* p08;            // 0x08
};
struct Object_142CABB10_1
{
    char _unk0x00[0x100000];
    unsigned char n100000;              // 0x100000
};
struct Object_142CABB10_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_142CABB10_7* p10;            // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    Object_142CABB10_20* p40;           // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    Object_142CABB10_25* p58;           // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    Object_142CABB10_45* p90;           // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
};
struct Object_142CABB10_3
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[7];
};
struct Object_142CABB10_4
{
    int n00;                            // 0x00
};
struct Object_142CABB10_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xB];
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                  // 0x48
    unsigned char n49;                  // 0x49
    unsigned char n4A;                  // 0x4A
    unsigned char n4B;                  // 0x4B
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    float f5C;                          // 0x5C
    char _unk0x60[0x4];
    char n64;                           // 0x64
};
struct Object_142CABB10_6
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x2F];
    unsigned char n70;                  // 0x70
};
struct Object_142CABB10_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_142CABB10_8
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x10];
    __m128 n30;                         // 0x30
};
struct Object_142CABB10_9
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned char n32;                  // 0x32
    char _unk0x33[0x1];
    unsigned char n34;                  // 0x34
    unsigned char n35;                  // 0x35
    unsigned char n36;                  // 0x36
    char _unk0x37[0x5];
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned short n3E;                 // 0x3E
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    unsigned short n60;                 // 0x60
    unsigned short n62;                 // 0x62
    unsigned short n64;                 // 0x64
    unsigned short n66;                 // 0x66
    unsigned short n68;                 // 0x68
    unsigned short n6A;                 // 0x6A
    unsigned short n6C;                 // 0x6C
    unsigned short n6E;                 // 0x6E
};
struct Object_142CABB10_10
{
    long long _unk0x00[8];
};
struct Object_142CABB10_11
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_142CABB10_12
{
    char _unk0x00[0x3E];
    unsigned short n3E;                 // 0x3E
    char _unk0x40[0x20];
    unsigned short n60;                 // 0x60
    char _unk0x62[0x2];
    unsigned short n64;                 // 0x64
    unsigned short n66;                 // 0x66
    unsigned short n68;                 // 0x68
    unsigned short n6A;                 // 0x6A
    unsigned short n6C;                 // 0x6C
    unsigned short n6E;                 // 0x6E
};
struct Object_142CABB10_13
{
    long long _unk0x00[14];
};
struct Object_142CABB10_14
{
    void* _unk0x00[8];
};
struct Object_142CABB10_15
{
    int n00;                            // 0x00
};
struct Object_142CABB10_16
{
    int _unk0x00[3];
};
struct Object_142CABB10_17
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x13];
    unsigned char n24;                  // 0x24
};
struct Object_142CABB10_19
{
    long long _unk0x00[6];
};
struct Object_142CABB10_21
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x198];
};
struct Object_142CABB10_20
{
    char _unk0x00[0x9040];
    Object_142CABB10_21 a9040[2];
    char _unk0x9380[0x74];
    unsigned int n93F4;                 // 0x93F4
};
struct Object_142CABB10_22
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x5];
    char n2D;                           // 0x2D
    char _unk0x2E[0x2];
};
struct Object_142CABB10_24
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    int n24;                            // 0x24
};
struct Object_142CABB10_25
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142CABB10_26
{
    void* _unk0x00[8];
};
struct Object_142CABB10_27
{
    int n00;                            // 0x00
};
struct Object_142CABB10_28
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
    char _unk0x10[0xC];
    float f1C;                          // 0x1C
};
struct Object_142CABB10_31
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_142CABB10_32
{
    int n00;                            // 0x00
};
struct Object_142CABB10_33
{
    int _unk0x00[1];
};
struct Object_142CABB10_34
{
    void* _unk0x00[9];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[8];
};
struct Object_142CABB10_35
{
    int n00;                            // 0x00
};
struct Object_142CABB10_38
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_142CABB10_39
{
    void* _unk0x00[8];
};
struct Object_142CABB10_40
{
    int n00;                            // 0x00
};
struct Object_142CABB10_41
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x23];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x8];
    unsigned char n3D;                  // 0x3D
    char _unk0x3E[0xE];
    unsigned char n4C;                  // 0x4C
};
struct Object_142CABB10_45
{
    int n00;                            // 0x00
};
struct Object_142CABB10_46
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142CABB10_47
{
    int n00;                            // 0x00
};
struct Object_142CABB10_48
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x23];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x17];
    unsigned char n4C;                  // 0x4C
};
struct Object_142CABB10_52
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

Object_142CABB10_16 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 sub_000000014046D2F0(Vector3_14046D2F0 const*);   // 0x000000014046D2F0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
bool sub_0000000140AD95B0(Object_140AD95B0*, Object_140AD95B0_1*);   // 0x0000000140AD95B0
unsigned short sub_0000000140F660B0(int);   // 0x0000000140F660B0
Object_142CABB10_10 sub_0000000141027D10(Object_141027D10*);   // 0x0000000141027D10
// iblis: differs it hands back a struct
Object_142CABB10_10 sub_0000000141027E40(void*, Object_141027E40_1*);   // 0x0000000141027E40
// iblis: differs it hands back a struct
Object_142CABB10_10 bcTranspose44(Object_1410281B0*);   // 0x00000001410281B0
// iblis: differs it hands back a struct
Object_142CABB10_16 sub_000000014106B7E0(void*, void*);   // 0x000000014106B7E0
// iblis: differs it hands back a struct
Object_142CABB10_16 sub_00000001413D58D0(void*, void*);   // 0x00000001413D58D0
// iblis: differs it hands back a struct
__m128 sub_0000000141450650(Object_141450650_1*, __m128);   // 0x0000000141450650
// iblis: differs a struct is passed by value
Object_142CABB10_16 sub_00000001414507C0(void*, void*);   // 0x00000001414507C0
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
Object_142CABB10_10 bcInverse44(void*);   // 0x000000014379B630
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
    Object_142CABB10_3 tLocal8;
    void* pLocal5;
    void* pLocal7;
    void* pLocal6;
    for (; nLocal3 < nArg4 && (pLocal5 = pArg1->p00, pLocal6 = pArg1->p08, pLocal7 = sub_0000000142CED190(pLocal6, &tLocal8.n30), sub_0000000142CA30D0(pLocal5, pLocal7)); ++nLocal3, sub_0000000142CAA6E0(pArg1->p00))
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
        Object_142CABB10_11 tLocal24;
        *(Object_142CABB10_10*)(&tLocal24) = bcTranspose44((Object_1410281B0*)&(const Object_142CABB10_10&)bcInverse44((void*)&(const Object_142CABB10_10&)sub_0000000141027E40(pArg1->p18, (Object_141027E40_1*)&(const Object_142CABB10_10&)sub_0000000141027E40(sub_00000001406E8540((D2Record141374A40Strc*)pLocal15), (Object_141027E40_1*)&(const Object_142CABB10_10&)sub_0000000141027D10((Object_141027D10*)(&pLocal11->n28))))));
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
    void* pLocal43;
    void* pLocal44;
    void* pLocal45;
    for (; nLocal3 < nArg4 && (pLocal43 = pArg1->p20, pLocal44 = pArg1->p28, pLocal45 = sub_0000000142CEBD00(pLocal44, &tLocal8), sub_0000000142CAABB0((Object_142CAABB0*)pLocal43, (Object_142CAABB0_1*)pLocal45)); ++nLocal3, sub_0000000142CA9B90((Object_142CA9B90*)pArg1->p20))
    {
        void* pLocal46 = pArg1->p20;
        Object_142CABB10_12 tLocal47;
        sub_0000000142CA9180((Object_142CA9180*)pLocal46, &tLocal47);
        if ((tLocal47.n3E & 2 && tLocal47.n60 == 0xFFFF) || (tLocal47.n3E & 4 && tLocal47.n64 == 0xFFFF) || (tLocal47.n3E & 8 && tLocal47.n68 == 0xFFFF) || (tLocal47.n3E & 16 && tLocal47.n6A == 0xFFFF) || (tLocal47.n3E & 32 && tLocal47.n6C == 0xFFFF) || (tLocal47.n3E & 64 && tLocal47.n66 == 0xFFFF) || (tLocal47.n3E & 128 && tLocal47.n6E == 0xFFFF))
        {
            continue;
        }
        void* pLocal48 = pLocal1;
        pLocal1 = (Object_142CABB10_6*)(&pLocal1->n70);
        ++pArg1->p10->n00;
        *(Object_142CABB10_13*)pLocal48 = *(Object_142CABB10_13*)(&tLocal47);
    }
    void* pLocal49;
    Object_142CABB10_14 tLocal52;
    void* pLocal50;
    void* pLocal51;
    for (; nLocal3 < nArg4 && (pLocal49 = pArg1->p30, pLocal50 = pArg1->p38, pLocal51 = sub_0000000142CED810(pLocal50, &tLocal52), sub_0000000142CA3170(pLocal49, pLocal51)); ++nLocal3, sub_0000000142CAA7C0(pArg1->p30))
    {
        void* pLocal53 = pArg1->p38;
        int nLocal54 = ((Object_142CABB10_15*)sub_0000000142CA9AB0(pArg1->p30))->n00;
        Object_142CABB10_17* pLocal55 = (Object_142CABB10_17*)sub_0000000142C3DEA0(pLocal53, nLocal54);
        void* pLocal56 = pArg1->p38;
        int nLocal57 = ((Object_142CABB10_15*)sub_0000000142CA9AB0(pArg1->p30))->n00;
        void* pLocal58 = sub_0000000142C3E030(pLocal56, nLocal57);
        if (!sub_0000000142CC4C30((Object_142CC4C30*)pLocal55))
        {
            continue;
        }
        Object_142CABB10_16 tLocal59;
        tLocal59 = *(Object_142CABB10_16*)(&pLocal55->n10);
        void* pLocal60 = sub_0000000142CC93F0(sub_0000000142BD7D20((int*)(&pLocal55->n24)));
        __m128 nLocal61 = sub_000000014046D2F0((Vector3_14046D2F0 const*)(&tLocal59));
        __m128 nLocal62 = sub_0000000142CE0590(nLocal61);
        if (1.1920929e-07f > bcGetX(nLocal62) || sub_0000000140AD95B0((Object_140AD95B0*)(&pLocal60), (Object_140AD95B0_1*)""))
        {
            continue;
        }
        void* pLocal63 = pLocal1;
        pLocal1 = (Object_142CABB10_6*)(&pLocal1->n30);
        ++pArg1->p10->n04;
        *(Object_142CABB10_19*)pLocal63 = *(Object_142CABB10_19*)pLocal55;
        __m128 nLocal64 = ((Object_142CABB10_8*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal58))->n30;
        *(Object_142CABB10_16*)pLocal63 = sub_00000001413D58D0(pArg1->p18, (void*)&(const Object_142CABB10_16&)sub_000000014046D230(&nLocal64));
    }
    int nLocal65 = pArg1->p40->a9040[pArg1->p40->n93F4].n04;
    void* pLocal67;
    void* pLocal66;
    void* pLocal68;
    for (; nLocal3 < nArg4 && (pLocal66 = pArg1->p48, pLocal67 = pArg1->p50, pLocal68 = sub_0000000142CEBD60(pLocal67, &tLocal8.n18), sub_0000000142CAAC00(pLocal66, pLocal68)); ++nLocal3, sub_0000000142CA9C30(pArg1->p48))
    {
        void* pLocal69 = pArg1->p48;
        Object_142CABB10_22 tLocal70;
        sub_0000000142CA91E0((Object_142CA91E0*)pLocal69, &tLocal70);
        Object_142CABB10_16 tLocal71;
        tLocal71 = *(Object_142CABB10_16*)(&tLocal70.n10);
        void* pLocal72 = sub_0000000142CC93F0(sub_0000000142BD7D20(&tLocal70.n24));
        if (1.1920929e-07f > bcGetX(sub_0000000142CE0590(sub_000000014046D2F0((Vector3_14046D2F0 const*)(&tLocal71)))) || sub_0000000140AD95B0((Object_140AD95B0*)(&pLocal72), (Object_140AD95B0_1*)""))
        {
            continue;
        }
        if (tLocal70.n2D && nLocal65 < 5)
        {
            pLocal2 = (char*)pLocal2 - 48;
            Object_142CABB10_24* pLocal73 = (Object_142CABB10_24*)pLocal2;
            *(Object_142CABB10_16*)pLocal73 = *(Object_142CABB10_16*)(&tLocal70);
            pLocal73->f0C = tLocal70.f1C;
            *(Object_142CABB10_16*)(&pLocal73->n10) = *(Object_142CABB10_16*)(&tLocal70.n10);
            pLocal73->f1C = tLocal70.f0C;
            pLocal73->f20 = tLocal70.f20;
            pLocal73->n24 = tLocal70.n24;
            ++pArg1->p58->n00;
        }
        else
        {
            void* pLocal74 = pLocal1;
            pLocal1 = (Object_142CABB10_6*)(&pLocal1->n30);
            *(Object_142CABB10_19*)pLocal74 = *(Object_142CABB10_19*)(&tLocal70);
            ++pArg1->p10->n04;
        }
    }
    Object_142CABB10_26 tLocal78;
    void* pLocal76;
    void* pLocal77;
    void* pLocal75;
    for (; nLocal3 < nArg4 && (pLocal75 = pArg1->p60, pLocal76 = pArg1->p68, pLocal77 = sub_0000000142CEE590(pLocal76, &tLocal78), sub_0000000142CA3260(pLocal75, pLocal77)); ++nLocal3, sub_0000000142CAA910(pArg1->p60))
    {
        void* pLocal79 = pArg1->p68;
        int nLocal80 = ((Object_142CABB10_27*)sub_0000000142CA9B10(pArg1->p60))->n00;
        Object_142CABB10_28* pLocal81 = (Object_142CABB10_28*)sub_0000000142C3DF40(pLocal79, nLocal80);
        void* pLocal82 = pArg1->p68;
        int nLocal83 = ((Object_142CABB10_27*)sub_0000000142CA9B10(pArg1->p60))->n00;
        void* pLocal84 = sub_0000000142C3E120(pLocal82, nLocal83);
        if (!sub_0000000142CC4C80((Object_142CC4C80*)pLocal81) || 1.1920929e-07f > pLocal81->f1C || 1.1920929e-07f > pLocal81->f0C)
        {
            continue;
        }
        __m128 nLocal85 = ((Object_142CABB10_8*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal84))->n30;
        Object_142CABB10_16 tLocal86 = sub_00000001413D58D0(pArg1->p18, (void*)&(const Object_142CABB10_16&)sub_000000014046D230(&nLocal85));
        Object_142CABB10_16 tLocal87 = sub_00000001414507C0(pArg1->p18, (void*)&(const Object_142CABB10_16&)sub_00000001414507C0(sub_00000001406E8540((D2Record141374A40Strc*)pLocal84), (void*)""));
        Object_142CABB10_31* pLocal88 = (Object_142CABB10_31*)pLocal1;
        pLocal1 = (Object_142CABB10_6*)(&pLocal1->n40);
        ++pArg1->p10->n08;
        *(Object_142CABB10_10*)pLocal88 = *(Object_142CABB10_10*)pLocal81;
        *(Object_142CABB10_16*)pLocal88 = tLocal86;
        int nLocal89;
        *(Object_142CABB10_33*)&pLocal88->n24 = *(Object_142CABB10_33*)&((Object_142CABB10_32*)sub_0000000142CC5BB0(&nLocal89, &tLocal87))->n00;
    }
    void* pLocal91;
    void* pLocal92;
    Object_142CABB10_34 tLocal93;
    void* pLocal90;
    for (; nLocal3 < nArg4 && (pLocal90 = pArg1->p70, pLocal91 = pArg1->p78, pLocal92 = sub_0000000142CEDB50(pLocal91, &tLocal93), sub_0000000142CA31C0(pLocal90, pLocal92)); ++nLocal3, sub_0000000142CAA830(pArg1->p70))
    {
        void* pLocal94 = pArg1->p78;
        int nLocal95 = ((Object_142CABB10_35*)sub_0000000142CA9AD0(pArg1->p70))->n00;
        void* pLocal96 = sub_0000000142C3DEF0(pLocal94, nLocal95);
        void* pLocal97 = pArg1->p78;
        int nLocal98 = ((Object_142CABB10_35*)sub_0000000142CA9AD0(pArg1->p70))->n00;
        void* pLocal99 = sub_0000000142C3E080(pLocal97, nLocal98);
        if (!sub_0000000142CC4C80((Object_142CC4C80*)pLocal96))
        {
            continue;
        }
        __m128 nLocal100 = ((Object_142CABB10_8*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal99))->n30;
        Object_142CABB10_16 tLocal101 = sub_00000001413D58D0(pArg1->p18, (void*)&(const Object_142CABB10_16&)sub_000000014046D230(&nLocal100));
        Object_142CABB10_16 tLocal102 = sub_00000001414507C0(pArg1->p18, (void*)&(const Object_142CABB10_16&)sub_00000001414507C0(sub_00000001406E8540((D2Record141374A40Strc*)pLocal99), (void*)""));
        Object_142CABB10_38* pLocal103 = (Object_142CABB10_38*)pLocal1;
        pLocal1 = (Object_142CABB10_6*)(&pLocal1->n40);
        ++pArg1->p10->n08;
        *(Object_142CABB10_10*)pLocal103 = *(Object_142CABB10_10*)pLocal96;
        *(Object_142CABB10_16*)pLocal103 = tLocal101;
        int nLocal104;
        *(Object_142CABB10_33*)&pLocal103->n24 = *(Object_142CABB10_33*)&((Object_142CABB10_32*)sub_0000000142CC5BB0(&nLocal104, &tLocal102))->n00;
    }
    void* pLocal107;
    void* pLocal106;
    Object_142CABB10_39 tLocal108;
    void* pLocal105;
    for (; nLocal3 < nArg4 && (pLocal105 = pArg1->p80, pLocal106 = pArg1->p88, pLocal107 = sub_0000000142CEE8D0(pLocal106, &tLocal108), sub_0000000142CA32B0(pLocal105, pLocal107)); ++nLocal3, sub_0000000142CAA980(pArg1->p80))
    {
        void* pLocal109 = pArg1->p88;
        int nLocal110 = ((Object_142CABB10_40*)sub_0000000142CA9B30(pArg1->p80))->n00;
        Object_142CABB10_41* pLocal111 = (Object_142CABB10_41*)sub_0000000142C3E210(pLocal109, nLocal110);
        void* pLocal112 = pArg1->p88;
        int nLocal113 = ((Object_142CABB10_40*)sub_0000000142CA9B30(pArg1->p80))->n00;
        void* pLocal114 = sub_0000000142C3E170(pLocal112, nLocal113);
        Object_142CABB10_16 tLocal115;
        tLocal115 = *(Object_142CABB10_16*)(&pLocal111->n10);
        void* pLocal116 = sub_0000000142CC93F0(sub_0000000142BD7D20((int*)(&pLocal111->n34)));
        if (1.1920929e-07f > bcGetX(sub_0000000142CE0590(sub_000000014046D2F0((Vector3_14046D2F0 const*)(&tLocal115)))) || sub_0000000140AD95B0((Object_140AD95B0*)(&pLocal116), (Object_140AD95B0_1*)""))
        {
            continue;
        }
        __m128 nLocal117 = ((Object_142CABB10_8*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal114))->n30;
        Object_142CABB10_16 tLocal118 = sub_000000014046D230(&nLocal117);
        Object_142CABB10_16 tLocal119 = sub_00000001413D58D0(pArg1->p18, &tLocal118);
        Object_142CABB10_46* pLocal120 = 0;
        if (pLocal111->n3D && nLocal65 < 5)
        {
            pLocal2 = (char*)pLocal2 - 64;
            pLocal120 = (Object_142CABB10_46*)pLocal2;
            ++pArg1->p58->n04;
        }
        else
        {
            pLocal120 = (Object_142CABB10_46*)pLocal1;
            pLocal1 = (Object_142CABB10_6*)(&pLocal1->n40);
            ++pArg1->p90->n00;
        }
        *(Object_142CABB10_10*)pLocal120 = *(Object_142CABB10_10*)pLocal111;
        *(Object_142CABB10_16*)pLocal120 = tLocal119;
        *(Object_142CABB10_16*)(&pLocal120->n20) = sub_00000001413D58D0(pArg1->p18, (void*)&(const Object_142CABB10_16&)sub_000000014106B7E0(&tLocal118, &pLocal111->n4C));
    }
    void* pLocal121;
    void* pLocal123;
    void* pLocal122;
    for (; nLocal3 < nArg4 && (pLocal121 = pArg1->p98, pLocal122 = pArg1->pA0, pLocal123 = sub_0000000142CEDEF0(pLocal122, &tLocal93.n48), sub_0000000142CA3210(pLocal121, pLocal123)); ++nLocal3, sub_0000000142CAA8A0(pArg1->p98))
    {
        void* pLocal124 = pArg1->pA0;
        int nLocal125 = ((Object_142CABB10_47*)sub_0000000142CA9AF0(pArg1->p98))->n00;
        Object_142CABB10_48* pLocal126 = (Object_142CABB10_48*)sub_0000000142C3E1C0(pLocal124, nLocal125);
        void* pLocal127 = pArg1->pA0;
        int nLocal128 = ((Object_142CABB10_47*)sub_0000000142CA9AF0(pArg1->p98))->n00;
        void* pLocal129 = sub_0000000142C3E0D0(pLocal127, nLocal128);
        Object_142CABB10_16 tLocal130;
        tLocal130 = *(Object_142CABB10_16*)(&pLocal126->n10);
        void* pLocal131 = sub_0000000142CC93F0(sub_0000000142BD7D20((int*)(&pLocal126->n34)));
        if (1.1920929e-07f > bcGetX(sub_0000000142CE0590(sub_000000014046D2F0((Vector3_14046D2F0 const*)(&tLocal130)))) || sub_0000000140AD95B0((Object_140AD95B0*)(&pLocal131), (Object_140AD95B0_1*)""))
        {
            continue;
        }
        __m128 nLocal132 = ((Object_142CABB10_8*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal129))->n30;
        Object_142CABB10_16 tLocal133 = sub_000000014046D230(&nLocal132);
        Object_142CABB10_16 tLocal134 = sub_00000001413D58D0(pArg1->p18, &tLocal133);
        Object_142CABB10_52* pLocal135 = (Object_142CABB10_52*)pLocal1;
        pLocal1 = (Object_142CABB10_6*)(&pLocal1->n40);
        ++pArg1->p90->n00;
        *(Object_142CABB10_10*)pLocal135 = *(Object_142CABB10_10*)pLocal126;
        *(Object_142CABB10_16*)pLocal135 = tLocal134;
        *(Object_142CABB10_16*)(&pLocal135->n20) = sub_00000001413D58D0(pArg1->p18, (void*)&(const Object_142CABB10_16&)sub_000000014106B7E0(&tLocal133, &pLocal126->n4C));
    }
#line 2975 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    D2_ASSERT_TEXT(pLocal2 > pLocal1, "lightGridLine > line");
}
