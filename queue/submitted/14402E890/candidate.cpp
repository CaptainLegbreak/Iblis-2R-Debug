// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140558300(D2AssertSite*, const char*, ...);   // 0x0000000140558300
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140558300(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558300(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Object_1418370B0;
struct Object_142CC36F0;
struct Object_142CC6290;
struct Object_14402E890;
struct Object_14402E890
{
    __m128 n00;                         // 0x00
};

__m128 sub_0000000141123820(float, void*);   // 0x0000000141123820
__m128 bcSetW(void*, float);   // 0x0000000141492D90
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
bool bcIsNormalized3(Object_1418370B0*);   // 0x00000001418370B0
void* sub_0000000142CC36F0(Object_142CC36F0*, unsigned char);   // 0x0000000142CC36F0
void sub_0000000142CC6290(Object_142CC6290*, unsigned char, void*);   // 0x0000000142CC6290
__m128 sub_0000000142E68010(void*);   // 0x0000000142E68010

// 0x000000014402E890
bool sub_000000014402E890(void* pArg1, void* pArg2, E8 nArg3, E8 nArg4)
{
#line 251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Math\\src\\D2Math.cpp"
    D2_ASSERT_TEXT_MESSAGE(nArg3 != (E8)3 && nArg4 != (E8)3, "primaryRow != MatrixRow::W && secondaryRow != MatrixRow::W", "Invalid row, must be X, Y, or Z.");
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Math\\src\\D2Math.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140558300(nArg3 != nArg4, "primaryRow != secondaryRow", "Primary and secondary rows must be different.");
    unsigned char nLocal1 = (unsigned char)(3 - (int)nArg3 - (int)nArg4);
    __m128 nLocal2 = ((Object_14402E890*)sub_0000000142CC36F0((Object_142CC36F0*)pArg1, (unsigned char)nArg3))->n00;
    __m128 nLocal3 = ((Object_14402E890*)sub_0000000142CC36F0((Object_142CC36F0*)pArg1, (unsigned char)nArg4))->n00;
    __m128 nLocal4 = nLocal2;
    __m128 nLocal5 = sub_0000000142E68010(&nLocal4);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = bcSetW(&nLocal6, 0.0f);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = bcCross(nLocal8, nLocal3);
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = sub_0000000142E68010(&nLocal10);
    __m128 nLocal12 = nLocal11;
    __m128 nLocal13 = bcSetW(&nLocal12, 0.0f);
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = nLocal14;
    if (!bcIsNormalized3((Object_1418370B0*)(&nLocal15)))
    {
        return false;
    }
    __m128 nLocal16 = bcCross(nLocal14, nLocal8);
    __m128 nLocal17 = nLocal16;
    __m128 nLocal18 = nLocal17;
    if (!bcIsNormalized3((Object_1418370B0*)(&nLocal18)))
    {
        return false;
    }
    unsigned char aLocal20[] = { 1, 2, 0 };
    float fLocal19 = nArg4 != *(E8*)&aLocal20[(unsigned int)(int)nArg3] ? -1.0f : 1.0f;
    __m128 nLocal21 = nLocal14;
    __m128 nLocal22 = sub_0000000141123820(fLocal19, &nLocal21);
    nLocal14 = nLocal22;
    sub_0000000142CC6290((Object_142CC6290*)pArg2, (unsigned char)nArg3, &nLocal8);
    sub_0000000142CC6290((Object_142CC6290*)pArg2, (unsigned char)nArg4, &nLocal17);
    sub_0000000142CC6290((Object_142CC6290*)pArg2, nLocal1, &nLocal14);
    return true;
}
