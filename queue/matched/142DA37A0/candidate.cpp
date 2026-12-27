// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Element_142DE7DC0;
struct Object_1410281B0;
struct Object_1414CBAE0;
struct Object_142CA9180;
struct Object_142CA91E0;
struct Object_142CA9B90;
struct Object_142CAABB0;
struct Object_142CAABB0_1;
struct Object_142DCF3B0;
struct Object_142DCF5D0;
struct Object_142DCF900;
struct Object_142DCF900_1;
struct Object_142DF0200;
struct Object_142DF0200_2;
struct Object_142E04DB0_1;
struct Object_142E04E00_1;
struct Object_142E67F80;
struct Object_142E69DF0_1;
struct Object_142E6BAC0;
struct sub_00000001402B0650_Block;
struct Object_142DA37A0;
struct Object_142DA37A0_1;
struct Object_142DA37A0_2;
struct Object_142DA37A0_3;
struct Object_142DA37A0_4;
struct Object_142DA37A0_5;
struct Object_142DA37A0_6;
struct Object_142DA37A0_7;
struct Object_142DA37A0_8;
struct Object_142DA37A0_9;
struct Object_142DA37A0_10;
struct Object_142DA37A0_11;
struct Object_142DA37A0_12;
struct Object_142DA37A0_13;
struct Object_142DA37A0_14;
struct Object_142DA37A0_15;
struct Object_142DA37A0_16;
struct Object_142DA37A0_17;
struct Object_142DA37A0_18;
struct Object_142DA37A0_19;
struct Object_142DA37A0_20;
struct Object_142DA37A0_21;
struct Object_142DA37A0_22;
struct Object_142DA37A0_23;
struct Object_142DA37A0_24;
struct Object_142DA37A0_25;
struct Object_142DA37A0_26;
struct Object_142DA37A0_27;
struct Object_142DA37A0_28;
struct Object_142DA37A0_29;
struct Object_142DA37A0_30;
struct Object_142DA37A0_31;
struct bcMtx44;
struct Object_142DA37A0_34;
struct Object_142DA37A0_35;
struct Object_142DA37A0_36;
struct Object_142DA37A0_37;
struct Object_142DA37A0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_142DA37A0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x110BF];
    unsigned char n11180;                   // 0x11180
};
struct Object_142DA37A0_2
{
    void* _unk0x00[3];
};
struct Object_142DA37A0_3
{
    void* _unk0x00[3];
};
struct Object_142DA37A0_4
{
    long long _unk0x00[6];
};
struct Object_142DA37A0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142DA37A0_6
{
    long long _unk0x00[6];
};
struct Object_142DA37A0_7
{
    void* _unk0x00[3];
};
struct Object_142DA37A0_8
{
    void* _unk0x00[3];
};
struct Object_142DA37A0_9
{
    long long _unk0x00[14];
};
struct Object_142DA37A0_10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142DA37A0_11
{
    long long _unk0x00[14];
};
struct Object_142DA37A0_12
{
    long long _unk0x00[56];
};
struct Object_142DA37A0_13
{
    void* _unk0x00[2];
};
struct Object_142DA37A0_14
{
    long long _unk0x00[24];
};
struct Object_142DA37A0_15
{
    void* _unk0x00[2];
};
struct Object_142DA37A0_16
{
    void* _unk0x00[2];
};
struct Object_142DA37A0_17
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_142DA37A0_18
{
    char _unk0x00[0x1F4];
    unsigned char n1F4;                     // 0x1F4
    char _unk0x1F5[0x3];
    unsigned char n1F8;                     // 0x1F8
};
struct Object_142DA37A0_19
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x6B];
    int n12C;                               // 0x12C
    int n130;                               // 0x130
    float f134;                             // 0x134
    int n138;                               // 0x138
    float f13C;                             // 0x13C
    unsigned char n140;                     // 0x140
    char _unk0x141[0x47];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x65F];
    void* p7E8;                             // 0x7E8
};
struct Object_142DA37A0_20
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x5F];
    unsigned char n78;                      // 0x78
};
struct Object_142DA37A0_21
{
    void* p00;                              // 0x00
};
struct Object_142DA37A0_22
{
    int n00;                                // 0x00
};
struct Object_142DA37A0_23
{
    unsigned char n00;                      // 0x00
};
struct Object_142DA37A0_24
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142DA37A0_25
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_142DA37A0_26
{
    char _unk0x00[0x1C];
    float f1C;                              // 0x1C
};
struct Object_142DA37A0_27
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142DA37A0_28
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_142DA37A0_29
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
};
struct Object_142DA37A0_30
{
    __m128 n00;                             // 0x00
    __m128 n10;                             // 0x10
    __m128 n20;                             // 0x20
    __m128 n30;                             // 0x30
};
struct __declspec(align(16)) Object_142DA37A0_31
{
    Object_142DA37A0_31() = default; Object_142DA37A0_31(int);
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct bcMtx44
{
    __m128 n00;                             // 0x00
    __m128 n10;                             // 0x10
    __m128 n20;                             // 0x20
    char _unk0x30[0x10];
};
struct Object_142DA37A0_34
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_142DA37A0_35
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_142DA37A0_36
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_142DA37A0_37
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

struct Static_142DDBBD0
{
    Static_142DDBBD0();                     // 0x0000000142DDBBD0
    ~Static_142DDBBD0();                    // 0x0000000142DE2CC0
    void* _unk0x00[1];
};
struct Static_142DDBB90
{
    Static_142DDBB90();                     // 0x0000000142DDBB90
    ~Static_142DDBB90();                    // 0x0000000142DE2CA0
    void* _unk0x00[1];
};
struct Array_142DE7DC0
{
    Element_142DE7DC0& operator[](unsigned long long); // 0x0000000142DE7DC0
    void* _unk0x00[1];
};
struct sub_0000000142E68F00_Vector
{
    void sub_0000000142E68F00();            // 0x0000000142E68F00
    void* _unk0x00[1];
};
extern char g_000000014B01CAA0[];   // 0x000000014B01CAA0
extern Object_142DA37A0* g_000000014B021D40;   // 0x000000014B021D40
void* sub_0000000140383830(sub_00000001402B0650_Block*, int);   // 0x0000000140383830
// iblis: differs the result is used here
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC8B20(void*, void*);   // 0x0000000140BC8B20
void* sub_0000000140C8AEF0(void*, void*, void*);   // 0x0000000140C8AEF0
bool sub_0000000140FB2D00(void*, void*, unsigned long long);   // 0x0000000140FB2D00
bcMtx44 bcTranspose44(Object_1410281B0*);   // 0x00000001410281B0
// iblis: differs it hands back a struct
float sub_000000014102B800(float, float);   // 0x000000014102B800
float sub_00000001413D5470(__m128, int);   // 0x00000001413D5470
// iblis: differs a struct is passed by value
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
void* sub_0000000141A9DC80(void*, void*);   // 0x0000000141A9DC80
void sub_0000000141A9E040(void*);   // 0x0000000141A9E040
void sub_0000000141AA7D50(void*, void*);   // 0x0000000141AA7D50
void sub_0000000141AA8450(void*);   // 0x0000000141AA8450
void* sub_0000000141AAA260(void*);   // 0x0000000141AAA260
void sub_0000000141AF5B70(void*);   // 0x0000000141AF5B70
bool sub_0000000141AF7A00(void*, void*);   // 0x0000000141AF7A00
void* sub_0000000141AFAC90(void*);   // 0x0000000141AFAC90
void* sub_0000000141AFB520(void*);   // 0x0000000141AFB520
void sub_0000000141AFB6A0(void*);   // 0x0000000141AFB6A0
void* sub_0000000141B04620(void*);   // 0x0000000141B04620
void* sub_0000000141B05F70(void*, void*);   // 0x0000000141B05F70
void* sub_0000000141B06AF0(void*);   // 0x0000000141B06AF0
void* sub_0000000141B07F40(void*);   // 0x0000000141B07F40
void* sub_0000000141B07F60(void*, void*);   // 0x0000000141B07F60
void* sub_0000000141B0CB80(void*);   // 0x0000000141B0CB80
int sub_0000000141B10220(void*);   // 0x0000000141B10220
void sub_0000000141B1A730(void*, void*);   // 0x0000000141B1A730
void sub_0000000141B1A8B0(void*, void*);   // 0x0000000141B1A8B0
void* sub_0000000141C74450(void*);   // 0x0000000141C74450
void sub_0000000141C8EE30(void*);   // 0x0000000141C8EE30
void* sub_0000000141C8F100(void*, int);   // 0x0000000141C8F100
void* sub_0000000141C8F350(void*);   // 0x0000000141C8F350
int sub_0000000141C90590(void*);   // 0x0000000141C90590
void* sub_0000000141C90D70(void*, void*);   // 0x0000000141C90D70
void* sub_0000000141CAEC30(void*, int);   // 0x0000000141CAEC30
void* sub_0000000141CAF3A0(void*);   // 0x0000000141CAF3A0
void* sub_0000000141CB3D90(void*);   // 0x0000000141CB3D90
int sub_0000000141CBD600(void*);   // 0x0000000141CBD600
bool sub_0000000141CBD780(void*);   // 0x0000000141CBD780
void* sub_0000000141CFF5D0(void*);   // 0x0000000141CFF5D0
void sub_0000000141D74170(void*);   // 0x0000000141D74170
void sub_0000000141D755F0(void*);   // 0x0000000141D755F0
void* sub_0000000141D83340(void*);   // 0x0000000141D83340
namespace PopcornFX { namespace CMediumStats { 
void ComputeGlobalStats(void*, void*);   // 0x0000000142122100
}}
void sub_00000001421223B0(void*);   // 0x00000001421223B0
bool sub_0000000142124080(void*);   // 0x0000000142124080
void* sub_000000014214AF60(void*);   // 0x000000014214AF60
void* sub_0000000142CA9180(Object_142CA9180*, void*);   // 0x0000000142CA9180
void* sub_0000000142CA91E0(Object_142CA91E0*, void*);   // 0x0000000142CA91E0
void* sub_0000000142CA9B90(Object_142CA9B90*);   // 0x0000000142CA9B90
void* sub_0000000142CA9C30(void*);   // 0x0000000142CA9C30
bool sub_0000000142CAABB0(Object_142CAABB0*, Object_142CAABB0_1*);   // 0x0000000142CAABB0
bool sub_0000000142CAAC00(void*, void*);   // 0x0000000142CAAC00
void* sub_0000000142CE09A0(void*, void*);   // 0x0000000142CE09A0
void* sub_0000000142CE0A00(void*, void*);   // 0x0000000142CE0A00
void* sub_0000000142CEBD00(void*, void*);   // 0x0000000142CEBD00
void* sub_0000000142CEBD60(void*, void*);   // 0x0000000142CEBD60
void* sub_0000000142DA2E20(void*, void*);   // 0x0000000142DA2E20
void* sub_0000000142DCCA90(void*, void*);   // 0x0000000142DCCA90
void sub_0000000142DCD3A0(void*, void*, void*, void*);   // 0x0000000142DCD3A0
void* sub_0000000142DCF3B0(Object_142DCF3B0*, void*);   // 0x0000000142DCF3B0
void* sub_0000000142DCF5D0(Object_142DCF5D0*, void*);   // 0x0000000142DCF5D0
void* sub_0000000142DCF900(Object_142DCF900*, void*, Object_142DCF900_1*);   // 0x0000000142DCF900
void sub_0000000142DDB0F0(void*);   // 0x0000000142DDB0F0
void sub_0000000142DE2520(void*);   // 0x0000000142DE2520
void sub_0000000142DE4360(void*, void*);   // 0x0000000142DE4360
void* sub_0000000142DE7F00(void*, void*);   // 0x0000000142DE7F00
void* sub_0000000142DE7F50(void*, void*);   // 0x0000000142DE7F50
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90
void sub_0000000142DF0200(Object_142DF0200_2*, Object_142DF0200*);   // 0x0000000142DF0200
int sub_0000000142E04DB0(Object_142E04DB0_1*);   // 0x0000000142E04DB0
int sub_0000000142E04E00(Object_142E04E00_1*);   // 0x0000000142E04E00
void* sub_0000000142E0C020(void*);   // 0x0000000142E0C020
float sub_0000000142E67F80(Object_142E67F80*);   // 0x0000000142E67F80
void* sub_0000000142E68420(void*);   // 0x0000000142E68420
void* sub_0000000142E68480(void*);   // 0x0000000142E68480
void* sub_0000000142E684A0(void*);   // 0x0000000142E684A0
void* sub_0000000142E684C0(void*);   // 0x0000000142E684C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142E68F60(void*);   // 0x0000000142E68F60
void sub_0000000142E68F90(void*);   // 0x0000000142E68F90
void* sub_0000000142E69D30(void*);   // 0x0000000142E69D30
void* sub_0000000142E69DB0(void*);   // 0x0000000142E69DB0
void* sub_0000000142E69DD0(void*);   // 0x0000000142E69DD0
void* sub_0000000142E69DF0(Object_142E69DF0_1*);   // 0x0000000142E69DF0
void* sub_0000000142E69E70(void*);   // 0x0000000142E69E70
void* sub_0000000142E69EA0(void*);   // 0x0000000142E69EA0
void* sub_0000000142E6A380(void*, void*);   // 0x0000000142E6A380
void* sub_0000000142E6A430(void*, void*);   // 0x0000000142E6A430
void sub_0000000142E6BAC0(Object_142E6BAC0*, void*);   // 0x0000000142E6BAC0
void sub_0000000142E6BC30(void*, void*);   // 0x0000000142E6BC30
int sub_0000000142E6D7D0(void*);   // 0x0000000142E6D7D0
int sub_0000000142E6D7F0(void*);   // 0x0000000142E6D7F0
bcMtx44 bcInverse44(void*);   // 0x000000014379B630
// iblis: differs it hands back a struct

// 0x0000000142DA37A0
void sub_0000000142DA37A0(Object_142DA37A0_1* pArg1)
{
    g_000000014B021D40 = (Object_142DA37A0*)((unsigned long long)(&g_000000014B021D40->n01) % 75);
    static Static_142DDBBD0 s_t14B021D50;
    void* pLocal1 = &pArg1->nC0;
    Object_142DA37A0_2 tLocal2;
    sub_0000000142CE0A00(pLocal1, &tLocal2);
    Object_142DA37A0_3 tLocal4;
    void* pLocal3;
    for (; (pLocal3 = &pArg1->nC0, sub_0000000142CAAC00(&tLocal2, sub_0000000142CEBD60(pLocal3, &tLocal4))); sub_0000000142CA9C30(&tLocal2))
    {
        int nLocal5 = sub_0000000142E04E00((Object_142E04E00_1*)(&tLocal2));
        Object_142DA37A0_5* pLocal6 = (Object_142DA37A0_5*)sub_0000000142E6A430(&s_t14B021D50, &nLocal5);
        if (pLocal6 == sub_0000000142E69EA0(&s_t14B021D50))
        {
            void* pLocal7 = sub_0000000142DE7F50(&s_t14B021D50, &nLocal5);
            Object_142DA37A0_4 tLocal9;
            void* pLocal8 = sub_0000000142CA91E0((Object_142CA91E0*)(&tLocal2), &tLocal9);
            sub_0000000142E6BC30(pLocal7, pLocal8);
        }
        else
        {
            void* pLocal10 = &pLocal6->n08;
            Object_142DA37A0_6 tLocal11;
            sub_0000000142E6BC30(pLocal10, sub_0000000142CA91E0((Object_142CA91E0*)(&tLocal2), &tLocal11));
        }
    }
    static Static_142DDBB90 s_t14B021D80;
    void* pLocal12 = &pArg1->n11180;
    Object_142DA37A0_7 tLocal13;
    sub_0000000142CE09A0(pLocal12, &tLocal13);
    void* pLocal14;
    Object_142DA37A0_8 tLocal15;
    for (; (pLocal14 = &pArg1->n11180, sub_0000000142CAABB0((Object_142CAABB0*)(&tLocal13), (Object_142CAABB0_1*)sub_0000000142CEBD00(pLocal14, &tLocal15))); sub_0000000142CA9B90((Object_142CA9B90*)(&tLocal13)))
    {
        int nLocal16 = sub_0000000142E04DB0((Object_142E04DB0_1*)(&tLocal13));
        Object_142DA37A0_10* pLocal17 = (Object_142DA37A0_10*)sub_0000000142E6A380(&s_t14B021D80, &nLocal16);
        if (pLocal17 == sub_0000000142E69E70(&s_t14B021D80))
        {
            void* pLocal18 = sub_0000000142DE7F00(&s_t14B021D80, &nLocal16);
            Object_142DA37A0_9 tLocal20;
            void* pLocal19 = sub_0000000142CA9180((Object_142CA9180*)(&tLocal13), &tLocal20);
            sub_0000000142E6BAC0((Object_142E6BAC0*)pLocal18, pLocal19);
        }
        else
        {
            void* pLocal21 = &pLocal17->n08;
            Object_142DA37A0_11 tLocal22;
            sub_0000000142E6BAC0((Object_142E6BAC0*)pLocal21, sub_0000000142CA9180((Object_142CA9180*)(&tLocal13), &tLocal22));
        }
    }
    void* pLocal23 = &((Array_142DE7DC0*)g_000000014B01CAA0)->operator[]((unsigned long long)g_000000014B021D40);
    ((sub_0000000142E68F00_Vector*)pLocal23)->sub_0000000142E68F00();
    void* pLocal24;
    sub_0000000141A9DC80(&pLocal24, sub_0000000141B07F40(sub_0000000142DE8E90(&pArg1->n08)));
    void* pLocal25;
    sub_0000000141AA7D50(&pLocal25, sub_0000000141CB3D90(sub_0000000142DE8E90(&pArg1->n08)));
    Object_142DA37A0_12 tLocal26;
    sub_0000000141D74170(&tLocal26);
    void* pLocal27 = sub_0000000142DE8E90(&pArg1->n08);
    Object_142DA37A0_13 tLocal28;
    sub_0000000141B07F60(pLocal27, &tLocal28);
    void* pLocal29 = &tLocal28;
    void* pLocal30;
    sub_0000000141B1A730(pLocal29, &pLocal30);
    void* pLocal31;
    sub_0000000141B1A8B0(pLocal29, &pLocal31);
    for (; sub_0000000141AF7A00(&pLocal30, &pLocal31); sub_0000000141AFB6A0(&pLocal30))
    {
        void* pLocal32 = sub_0000000141AFB520(&pLocal30);
        void* pLocal33 = sub_0000000141D83340(sub_0000000141CAF3A0(pLocal32));
        if (pLocal33)
        {
            PopcornFX::CMediumStats::ComputeGlobalStats(pLocal33, &tLocal26);
            sub_00000001421223B0(pLocal33);
            if (sub_0000000142124080(&tLocal26))
            {
                continue;
            }
            void* pLocal34 = sub_0000000141B04620(sub_0000000141CAF3A0(pLocal32));
            void* pLocal35 = sub_0000000141C74450(pLocal34);
            Object_142DA37A0_14 tLocal36;
            sub_0000000142DDB0F0(&tLocal36);
            unsigned int nLocal37 = 0;
            Object_142DA37A0_15 tLocal39;
            bool nLocal38;
            for (; (nLocal38 = nLocal37 < (unsigned int)sub_0000000141C90590(sub_0000000141C90D70(pLocal34, &tLocal39)), sub_0000000141C8EE30(&tLocal39), nLocal38); ++nLocal37)
            {
                Object_142DA37A0_16 tLocal41;
                void* pLocal40 = sub_0000000141C90D70(pLocal34, &tLocal41);
                Object_142DA37A0_18* batchKey = (Object_142DA37A0_18*)sub_000000014214AF60(&((Object_142DA37A0_17*)sub_0000000141C8F350(sub_0000000141C8F100(pLocal40, nLocal37)))->n18);
                sub_0000000141C8EE30(&tLocal41);
#line 2135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
                D2_ASSERT_TEXT(batchKey, "batchKey");
                if (batchKey)
                {
                    void* pLocal43;
                    sub_0000000142DCF5D0((Object_142DCF5D0*)(&tLocal36), sub_0000000140C8AEF0(&pLocal43, &batchKey->n1F4, &batchKey->n1F8));
                }
            }
            void* pLocal44 = sub_0000000142E69DF0((Object_142E69DF0_1*)pLocal23);
            void* pLocal45 = sub_0000000142E684C0(pLocal23);
            Object_142DA37A0_19* pLocal46 = (Object_142DA37A0_19*)sub_0000000142DCF900((Object_142DCF900*)pLocal45, pLocal44, (Object_142DCF900_1*)(&pLocal35));
            if (pLocal46 == sub_0000000142E69DF0((Object_142E69DF0_1*)pLocal23))
            {
                sub_0000000142DCF3B0((Object_142DCF3B0*)pLocal23, &pLocal35);
                pLocal46 = (Object_142DA37A0_19*)((char*)sub_0000000142E69DF0((Object_142E69DF0_1*)pLocal23) - 2032);
                sub_00000001404B6580(&pLocal46->n08, sub_00000001414CBAE0((Object_1414CBAE0*)sub_0000000141AAA260(sub_0000000141B06AF0(pLocal35))));
                sub_0000000140BC8B20(&pLocal46->nC0, &((Object_142DA37A0_20*)sub_0000000142E0C020(pLocal35))->n18);
                pLocal46->p7E8 = sub_0000000142DA2E20(pArg1, pLocal35);
                sub_0000000142DE4360(&pLocal46->n140, &((Object_142DA37A0_20*)sub_0000000142E0C020(pLocal35))->n78);
                void* pLocal48;
                void* pLocal47 = ((Object_142DA37A0_21*)sub_0000000142DCCA90(&pLocal48, &pLocal46->n188))->p00;
                void* pLocal49 = pLocal47;
                void* pLocal50 = sub_0000000142E69D30(&tLocal36);
                void* pLocal51 = sub_0000000142E68420(&tLocal36);
                void* pLocal52;
                sub_0000000142DCD3A0(&pLocal52, pLocal51, pLocal50, pLocal49);
                void* pLocal53 = sub_0000000141CFF5D0(sub_0000000142DE8E90(&pArg1->n08));
                int nLocal54 = 0;
                int nLocal55 = 0;
                float fLocal56 = 0.0f;
                int nLocal57 = 0;
                float fLocal58 = 0.0f;
                int nLocal59 = 0;
                unsigned int nLocal60 = 0;
                for (; nLocal60 < (unsigned int)sub_0000000141CBD600(pLocal53); ++nLocal59)
                {
                    int nLocal62;
                    void* pLocal61 = &nLocal62;
                    Object_142DA37A0_23* pLocal63 = (Object_142DA37A0_23*)sub_0000000141CAEC30(pLocal53, ((Object_142DA37A0_22*)sub_0000000140383830((sub_00000001402B0650_Block*)pLocal61, nLocal59))->n00);
                    if (sub_0000000141CBD780(pLocal63))
                    {
                        ++nLocal60;
                        if (sub_0000000141B0CB80(sub_0000000141AFAC90(&pLocal63->n00)) == pLocal35)
                        {
                            ++nLocal54;
                            void* pLocal64 = sub_0000000141AFAC90(&pLocal63->n00);
                            int nLocal66;
                            int nLocal65 = sub_0000000141B10220(sub_0000000141B05F70(pLocal64, &nLocal66));
                            int nLocal67 = nLocal65;
                            Object_142DA37A0_24* pLocal68 = (Object_142DA37A0_24*)sub_0000000142E6A430(&s_t14B021D50, &nLocal67);
                            int nLocal69 = nLocal65;
                            Object_142DA37A0_27* pLocal70 = (Object_142DA37A0_27*)sub_0000000142E6A380(&s_t14B021D80, &nLocal69);
                            if (pLocal68 != sub_0000000142E69EA0(&s_t14B021D50))
                            {
                                void* pLocal71 = &pLocal68->n08;
                                nLocal55 += sub_0000000142E6D7F0(pLocal71);
                                void* pLocal72 = pLocal71;
                                Object_142DA37A0_25* pLocal73 = (Object_142DA37A0_25*)sub_0000000142E684A0(pLocal72);
                                void* pLocal74 = sub_0000000142E69DD0(pLocal72);
                                for (; pLocal73 != pLocal74; pLocal73 = (Object_142DA37A0_25*)(&pLocal73->n30))
                                {
                                    Object_142DA37A0_26* pLocal75 = (Object_142DA37A0_26*)pLocal73;
                                    fLocal56 += sub_000000014102B800(pLocal75->f1C, 2.0f) * 3.14159274f;
                                }
                            }
                            if (pLocal70 != sub_0000000142E69E70(&s_t14B021D80))
                            {
                                void* pLocal76 = &pLocal70->n08;
                                nLocal57 += sub_0000000142E6D7D0(pLocal76);
                                void* pLocal77 = pLocal76;
                                Object_142DA37A0_28* pLocal78 = (Object_142DA37A0_28*)sub_0000000142E68480(pLocal77);
                                void* pLocal79 = sub_0000000142E69DB0(pLocal77);
                                for (; pLocal78 != pLocal79; pLocal78 = (Object_142DA37A0_28*)(&pLocal78->n70))
                                {
                                    void* pLocal80 = pLocal78;
                                    if (!sub_0000000140FB2D00((void*)"", &((Object_142DA37A0_29*)pLocal80)[0].n00, 16) && !sub_0000000140FB2D00((void*)"", &((Object_142DA37A0_29*)pLocal80)[1].n00, 16) && !sub_0000000140FB2D00((void*)"", &((Object_142DA37A0_29*)pLocal80)[2].n00, 16))
                                    {
                                        Object_142DA37A0_30 tLocal81 = {};
                                        tLocal81.n00 = ((__m128*)pLocal80)[0];
                                        tLocal81.n10 = ((__m128*)pLocal80)[1];
                                        tLocal81.n20 = ((__m128*)pLocal80)[2];
                                        Object_142DA37A0_31 tLocal82;
                                        tLocal82.f00 = 0.0f;
                                        tLocal82.f04 = 0.0f;
                                        tLocal82.f08 = 0.0f;
                                        tLocal82.f0C = 1.0f;
                                        tLocal81.n30 = *(__m128*)((char*)&tLocal82 + 0);
                                        bcMtx44 tLocal83 = bcTranspose44((Object_1410281B0*)&(const bcMtx44&)bcInverse44(&tLocal81));
                                        Object_142DA37A0_34 tLocal84;
                                        tLocal84.f00 = sub_00000001413D5470(tLocal83.n00, 0);
                                        tLocal84.f04 = sub_00000001413D5470(tLocal83.n10, 0);
                                        tLocal84.f08 = sub_00000001413D5470(tLocal83.n20, 0);
                                        tLocal84.f0C = 0.0f;
                                        Object_142DA37A0_35 tLocal85;
                                        tLocal85.f00 = sub_00000001413D5470(tLocal83.n00, 1);
                                        tLocal85.f04 = sub_00000001413D5470(tLocal83.n10, 1);
                                        tLocal85.f08 = sub_00000001413D5470(tLocal83.n20, 1);
                                        tLocal85.f0C = 0.0f;
                                        Object_142DA37A0_36 tLocal86;
                                        tLocal86.f00 = sub_00000001413D5470(tLocal83.n00, 2);
                                        tLocal86.f04 = sub_00000001413D5470(tLocal83.n10, 2);
                                        tLocal86.f08 = sub_00000001413D5470(tLocal83.n20, 2);
                                        tLocal86.f0C = 0.0f;
                                        Object_142DA37A0_37 tLocal87;
                                        tLocal87.f00 = sub_0000000142E67F80((Object_142E67F80*)(&tLocal84));
                                        tLocal87.f04 = sub_0000000142E67F80((Object_142E67F80*)(&tLocal85));
                                        tLocal87.f08 = sub_0000000142E67F80((Object_142E67F80*)(&tLocal86));
                                        tLocal87.f0C = 0.0f;
                                        float fLocal88 = sub_0000000142E67F80((Object_142E67F80*)(&tLocal87));
                                        fLocal58 += sub_000000014102B800(fLocal88, 2.0f) * 3.14159274f;
                                    }
                                    else
                                    {
                                        --nLocal57;
                                    }
                                }
                            }
                        }
                    }
                }
                pLocal46->n12C = nLocal54;
                pLocal46->n130 = nLocal55;
                pLocal46->f134 = fLocal56 / 1000.0f;
                pLocal46->n138 = nLocal57;
                pLocal46->f13C = fLocal58 / 1000.0f;
            }
            else
            {
                void* pLocal90;
                void* pLocal89 = ((Object_142DA37A0_21*)sub_0000000142DCCA90(&pLocal90, &pLocal46->n188))->p00;
                void* pLocal91 = pLocal89;
                void* pLocal92 = sub_0000000142E69D30(&tLocal36);
                void* pLocal93 = sub_0000000142E68420(&tLocal36);
                void* pLocal94;
                sub_0000000142DCD3A0(&pLocal94, pLocal93, pLocal92, pLocal91);
            }
            sub_0000000142DF0200((Object_142DF0200_2*)pLocal46, (Object_142DF0200*)(&tLocal26));
            sub_0000000142DE2520(&tLocal36);
        }
    }
    sub_0000000141AF5B70(&tLocal28);
    sub_0000000141D755F0(&tLocal26);
    sub_0000000141AA8450(&pLocal25);
    sub_0000000141A9E040(&pLocal24);
    sub_0000000142E68F90(&s_t14B021D50);
    sub_0000000142E68F60(&s_t14B021D80);
}
