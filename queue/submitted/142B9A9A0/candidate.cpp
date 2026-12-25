// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406990C0(D2AssertSite*, const char*, ...);   // 0x00000001406990C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140608A10(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2Record141374A40Strc;
struct Object_141027D10;
struct Object_14106FA40;
struct Object_14106FA40_1;
struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141133560;
struct Object_1413ADC00;
struct Object_1413AE200;
struct Object_1413AE6E0;
struct Object_1413D5870;
struct Object_142CC36F0;
struct Object_142CC6290;
struct Object_143001A60;
struct Object_143001D80;
struct Object_142B9A9A0;
struct Object_142B9A9A0_1;
struct Object_142B9A9A0;
struct Object_142B9A9A0_3;
struct Object_142B9A9A0_4;
struct Object_142B9A9A0_5;
struct Object_142B9A9A0_6;
struct Object_142B9A9A0_6;
struct Object_142B9A9A0_8;
struct Object_142B9A9A0_9;
struct Object_142B9A9A0;
struct Object_142B9A9A0;
struct Object_142B9A9A0_12;
struct Object_142B9A9A0
{
    long long _unk0x00[8];
};
struct Object_142B9A9A0_1
{
    void* _unk0x00[8];
};
struct Object_142B9A9A0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x5C];
    int n60;                            // 0x60
    char _unk0x64[0x5C];
    unsigned char nC0;                  // 0xC0
    unsigned char nC1;                  // 0xC1
    char _unk0xC2[0x6];
    unsigned char nC8;                  // 0xC8
};
struct Object_142B9A9A0_4
{
    void* _unk0x00[2];
};
struct Object_142B9A9A0_5
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_142B9A9A0_6
{
    int _unk0x00[3];
};
struct Object_142B9A9A0_8
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_142B9A9A0_9
{
    __m128 n00;                         // 0x00
};
struct Object_142B9A9A0_12
{
    unsigned char n00;                  // 0x00
};

extern __m128 g_000000014797B1E0;   // 0x000000014797B1E0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
void* sub_0000000141024840(void*);   // 0x0000000141024840
Object_142B9A9A0 sub_0000000141027D10(Object_141027D10*);   // 0x0000000141027D10
// iblis: differs it hands back a struct
Object_142B9A9A0 sub_0000000141027E40(void*, void*);   // 0x0000000141027E40
// iblis: differs it hands back a struct
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
bool sub_000000014106B340(void*);   // 0x000000014106B340
void sub_000000014106FA40(Object_14106FA40*, Object_14106FA40_1*);   // 0x000000014106FA40
void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
bool sub_0000000141133560(Object_141133560*, int);   // 0x0000000141133560
void* sub_000000014124E790(void*, int);   // 0x000000014124E790
void* sub_000000014128CF30(void*, int);   // 0x000000014128CF30
void* sub_0000000141384520(void*);   // 0x0000000141384520
Object_142B9A9A0_6 sub_00000001413ADC00(Object_1413ADC00*);   // 0x00000001413ADC00
// iblis: differs it hands back a struct
int sub_00000001413AE200(Object_1413AE200*);   // 0x00000001413AE200
bool sub_00000001413AE6E0(Object_1413AE6E0*);   // 0x00000001413AE6E0
__m128 bcNegate(Object_1413D5870*);   // 0x00000001413D5870
bool sub_00000001413EBEB0(void*);   // 0x00000001413EBEB0
void* sub_0000000141450FE0(void*, void*);   // 0x0000000141450FE0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_00000001418029F0(void*);   // 0x00000001418029F0
__m128 sub_0000000141861800(void*, void*);   // 0x0000000141861800
void sub_0000000142A85A90(void*, int);   // 0x0000000142A85A90
bool sub_0000000142BC6F40(void*, void*);   // 0x0000000142BC6F40
bool sub_0000000142C4F4B0(void*, int);   // 0x0000000142C4F4B0
void* sub_0000000142CC36F0(Object_142CC36F0*, unsigned char);   // 0x0000000142CC36F0
void sub_0000000142CC6290(Object_142CC6290*, unsigned char, void*);   // 0x0000000142CC6290
void* sub_0000000142D02E50(void*);   // 0x0000000142D02E50
void* sub_0000000143001A60(void*, Object_143001A60*, int);   // 0x0000000143001A60
bool sub_0000000143001D80(Object_143001D80*, int);   // 0x0000000143001D80
bool sub_000000014402E810(void*, void*, unsigned char);   // 0x000000014402E810

// 0x0000000142B9A9A0
void* sub_0000000142B9A9A0(void* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    int nLocal2 = sub_00000001413AE200((Object_1413AE200*)pArg3);
    if (sub_0000000141133560((Object_141133560*)pLocal1, nLocal2))
    {
        Object_142B9A9A0_1 tLocal3;
        Object_142B9A9A0 tLocal4;
        tLocal4 = *(Object_142B9A9A0*)sub_0000000142B9A9A0(&tLocal3, nLocal2, sub_00000001410EEA60(pLocal1, nLocal2));
        Object_142B9A9A0_3* pLocal5 = (Object_142B9A9A0_3*)sub_000000014128CF30(pLocal1, nArg2);
        if (pLocal5)
        {
            void* pLocal6 = &pLocal5->nC8;
            Object_142B9A9A0_4 tLocal7;
            sub_0000000141450FE0(pLocal6, &tLocal7);
#line 4478 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
            D2_ASSERT_TEXT_MESSAGE(sub_000000014106B340(&tLocal7), "targetSkeleton", "Target skeleton is invalid!");
#line 4479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
            D2_ASSERT_TEXT_MESSAGE_sub_0000000140608A10(sub_0000000142BC6F40(sub_000000014124E790(pLocal1, nLocal2), &tLocal7), "registry->get<SkeletonComponent>(parentEntity).skeletonInstance == targetSkeleton", "Cached skeleton doesn't belong to parent entity.");
            void* pLocal8 = sub_0000000141384520(&tLocal7);
            int nLocal9 = pLocal5->n00;
            Object_142B9A9A0_5 tLocal10;
            sub_0000000143001A60(pLocal8, (Object_143001A60*)(&tLocal10), nLocal9);
            void* pLocal11 = sub_0000000141384520(&tLocal7);
            int nLocal12 = pLocal5->n60;
            if (sub_0000000143001D80((Object_143001D80*)pLocal11, nLocal12) && !sub_0000000142C4F4B0(pLocal1, nLocal2))
            {
                Object_142B9A9A0_6 tLocal13 = sub_00000001413ADC00((Object_1413ADC00*)(&tLocal10));
                void* pLocal14 = sub_0000000141384520(&tLocal7);
                int nLocal15 = pLocal5->n60;
                Object_142B9A9A0_8 tLocal16;
                sub_0000000143001A60(pLocal14, (Object_143001A60*)(&tLocal16), nLocal15);
                __m128 nLocal17 = ((Object_142B9A9A0_9*)sub_0000000142CC36F0((Object_142CC36F0*)(&tLocal10), pLocal5->nC0))->n00;
                __m128 nLocal18 = tLocal10.n30;
                __m128 nLocal19 = tLocal16.n30;
                __m128 nLocal20 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal19), (Object_141110BB0_1*)(&nLocal18));
                __m128 nLocal21 = g_000000014797B1E0;
                __m128 nLocal22 = bcDot3(nLocal17, nLocal20);
                __m128 nLocal23 = nLocal22;
                __m128 nLocal24 = nLocal21;
                __m128 nLocal25 = nLocal23;
                __m128 nLocal26 = sub_0000000141861800(&nLocal25, &nLocal24);
                __m128 nLocal27 = nLocal26;
                if (sub_00000001418029F0(&nLocal27))
                {
                    __m128 nLocal28 = nLocal20;
                    __m128 nLocal29 = bcNegate((Object_1413D5870*)(&nLocal28));
                    nLocal20 = nLocal29;
                }
                sub_0000000142CC6290((Object_142CC6290*)(&tLocal10), pLocal5->nC0, &nLocal20);
                sub_000000014402E810(&tLocal10, &tLocal10, pLocal5->nC0);
                *(Object_142B9A9A0*)(&tLocal10) = sub_0000000141027E40(&tLocal10, (void*)&(const Object_142B9A9A0&)sub_0000000141027D10((Object_141027D10*)(&tLocal13)));
            }
            Object_142B9A9A0 tLocal30 = sub_0000000141027E40(&tLocal4, &tLocal10);
            Object_142B9A9A0 tLocal31 = sub_0000000141027E40(&tLocal30, sub_0000000141024840(pArg3));
            if (sub_00000001413EBEB0(&pLocal5->nC1))
            {
                unsigned char nLocal32 = ((Object_142B9A9A0_12*)sub_0000000142D02E50(&pLocal5->nC1))->n00;
                sub_0000000142CC6290((Object_142CC6290*)(&tLocal31), nLocal32, sub_0000000142CC36F0((Object_142CC36F0*)sub_0000000141024840(pArg3), nLocal32));
                sub_000000014402E810(&tLocal31, &tLocal31, nLocal32);
            }
            sub_000000014106FA40((Object_14106FA40*)pArg3, (Object_14106FA40_1*)(&tLocal31));
            sub_0000000141066BE0(&tLocal7);
        }
        else
        {
            sub_000000014106FA40((Object_14106FA40*)pArg3, (Object_14106FA40_1*)&(const Object_142B9A9A0&)sub_0000000141027E40(&tLocal4, sub_0000000141024840(pArg3)));
        }
    }
    else
    {
        if (!sub_00000001413AE6E0((Object_1413AE6E0*)pArg3))
        {
            sub_000000014106FA40((Object_14106FA40*)pArg3, (Object_14106FA40_1*)sub_0000000141024840(pArg3));
        }
    }
    sub_0000000142A85A90(pLocal1, nArg2);
    *(Object_142B9A9A0*)pArg1 = *(Object_142B9A9A0*)sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
    return pArg1;
}
