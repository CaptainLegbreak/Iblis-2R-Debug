// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140680A10;
struct Object_1408A61C0;
struct Object_1408A61C0_1;
struct Object_1413AE450;
struct Object_1430019C0;
struct Object_143001A60;
struct Object_14402E330;
struct Object_14402E330_1;
struct Object_141436970;
struct Object_141436970_1;
struct Object_141436970_2;
struct Object_141436970_3;
struct Object_141436970_4;
struct Object_141436970_5;
struct Object_141436970_6;
struct Object_141436970_7;
struct Object_141436970_7;
struct Object_141436970_9;
struct Object_141436970_10;
struct Object_141436970_10;
struct Object_141436970_10;
struct Object_141436970_7;
struct Object_141436970_14;
struct Object_141436970_15;
struct Object_141436970_16;
struct Object_141436970_17;
struct Object_141436970_10;
struct Value_1412B22D0
{
    Value_1412B22D0(void*);   // 0x00000001412B22D0
    // iblis: differs a constructor
    ~Value_1412B22D0();   // 0x0000000141066BE0
    // iblis: differs a destructor
    void* _unk0x00[2];
};
struct Value_141062DC0
{
    Value_141062DC0(void*);   // 0x0000000141062DC0
    // iblis: differs a constructor
    ~Value_141062DC0();   // 0x0000000141066BE0
    // iblis: differs a destructor
    void* _unk0x00[2];
};
struct Object_141436970
{
    void* _unk0x00[2];
};
struct Object_141436970_1
{
    void* _unk0x00[2];
};
struct Object_141436970_2
{
    Object_141436970_3* p00;            // 0x00
};
struct Object_141436970_3
{
    unsigned char n00;                  // 0x00
};
struct Object_141436970_4
{
    Object_141436970_5* p00;            // 0x00
};
struct Object_141436970_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    int n58;                            // 0x58
    unsigned char n5C;                  // 0x5C
};
struct Object_141436970_6
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_141436970_7
{
    long long _unk0x00[8];
};
struct Object_141436970_9
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_141436970_10
{
    int _unk0x00[3];
};
struct Object_141436970_14
{
    void* _unk0x00[2];
};
struct Object_141436970_15
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141436970_16
{
    __m128 n00;                         // 0x00
};
struct Object_141436970_17
{
    void* _unk0x00[2];
};

struct SharedRef_141066C60
{
    ~SharedRef_141066C60();   // 0x0000000141066C60
    void* _unk0x00[1];
};
extern char g_0000000149A03AE4[];   // 0x0000000149A03AE4
extern char g_0000000149A03AE8[];   // 0x0000000149A03AE8
extern char g_0000000149A03AEC[];   // 0x0000000149A03AEC
extern char g_000000014AAC3E18[];   // 0x000000014AAC3E18
void* c_str(void*);   // 0x000000014033DC20
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
Object_141436970_10 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_00000001408A61C0(Object_1408A61C0*, Object_1408A61C0_1*);   // 0x00000001408A61C0
void* sub_0000000141062D50(void*, void*);   // 0x0000000141062D50
bool sub_000000014106B340(void*);   // 0x000000014106B340
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
__m128 sub_0000000141123920(__m128, float);   // 0x0000000141123920
// iblis: differs a struct is passed by value
bool sub_000000014119DC20(void*, void*);   // 0x000000014119DC20
void sub_00000001412C77D0(void*);   // 0x00000001412C77D0
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
int sub_00000001413AE450(Object_1413AE450*);   // 0x00000001413AE450
Object_141436970_10 sub_00000001413D58D0(void*, void*);   // 0x00000001413D58D0
// iblis: differs it hands back a struct
void* sub_0000000141439F70(void*);   // 0x0000000141439F70
void* sub_000000014143CC50(void*);   // 0x000000014143CC50
void* sub_000000014143CC60(void*);   // 0x000000014143CC60
void sub_000000014143D070(void*, void*, int);   // 0x000000014143D070
void* sub_000000014143DE40(void*);   // 0x000000014143DE40
void* sub_000000014143F470(void*, void*);   // 0x000000014143F470
void* sub_000000014143FE70(void*);   // 0x000000014143FE70
void* sub_0000000141440020(void*);   // 0x0000000141440020
int sub_000000014147F310(void*, void*, void*);   // 0x000000014147F310
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001417D0030(int);   // 0x00000001417D0030
void* sub_00000001417D00F0(int, int);   // 0x00000001417D00F0
int sub_00000001430019C0(Object_1430019C0*, void*);   // 0x00000001430019C0
void* sub_0000000143001A60(void*, Object_143001A60*, int);   // 0x0000000143001A60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_000000014402E330(Object_14402E330*, Object_14402E330_1*);   // 0x000000014402E330

// 0x0000000141436970
void* sub_0000000141436970(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
#line 281 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\PointOfInterest.cpp"
    D2_ASSERT_TEXT(sub_000000014067AF70(pArg4), "targetInstance");
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    int nLocal2 = -1;
    Object_141436970 tLocal3;
    sub_000000014143D070(pLocal1, &tLocal3, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg4)));
    Object_141436970_2* pLocal4 = (Object_141436970_2*)sub_000000014143CC60(sub_0000000141439F70(&tLocal3));
    Object_141436970_4* pLocal5 = (Object_141436970_4*)sub_000000014143CC50(sub_0000000141439F70(&tLocal3));
    Object_141436970_1 tLocal6;
    sub_0000000141062D50(&tLocal6, (void*)&(pLocal4->p00 ? *(const Value_1412B22D0*)(void*)&(const Value_1412B22D0&)Value_1412B22D0(&pLocal4->p00->n00) : *(const Value_1412B22D0*)(void*)&(const Value_141062DC0&)Value_141062DC0(0)));
    if (sub_000000014106B340(&tLocal6))
    {
        if (!nArg5)
        {
            if (pLocal5->p00)
            {
                if (pLocal5->p00->n58 != -1)
                {
                    nLocal2 = pLocal5->p00->n58;
                }
                else
                {
                    if (!sub_00000001403975D0(&pLocal5->p00->n00))
                    {
                        void* pLocal7 = sub_0000000141384520(&tLocal6);
                        void* pLocal8 = c_str(&pLocal5->p00->n00);
                        int nLocal9 = sub_00000001430019C0((Object_1430019C0*)pLocal7, pLocal8);
                        pLocal5->p00->n58 = nLocal9;
                        nLocal2 = pLocal5->p00->n58;
                        if (pLocal5->p00->n58 == -1)
                        {
                            void* pLocal10 = sub_0000000141384520(&tLocal6);
                            void* pLocal12;
                            void* pLocal11 = c_str(sub_0000000141119B50(sub_000000014143DE40(sub_000000014143F470(pLocal10, &pLocal12))));
                            void* pLocal13 = c_str(&pLocal5->p00->n00);
                            LogWrite("PointOfInterest", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\PointOfInterest.cpp", 311, "Unable to look at bone '%s', it doesn't exists in skeleton '%s'.", pLocal13, pLocal11);
                            sub_00000001412C77D0(&pLocal12);
                            sub_00000001403965F0(&pLocal5->p00->n00);
                        }
                    }
                }
            }
            else
            {
                void* pLocal14 = g_000000014AAC3E18;
                Object_141436970_6* pLocal15 = (Object_141436970_6*)sub_000000014143FE70(pLocal14);
                void* pLocal16 = sub_0000000141440020(pLocal14);
                for (; pLocal15 != pLocal16; pLocal15 = (Object_141436970_6*)(&pLocal15->n58))
                {
                    void* pLocal17 = pLocal15;
                    void* pLocal18 = sub_0000000141384520(&tLocal6);
                    void* pLocal19 = c_str(pLocal17);
                    int nLocal20 = sub_00000001430019C0((Object_1430019C0*)pLocal18, pLocal19);
                    if (nLocal20 != -1)
                    {
                        nLocal2 = nLocal20;
                        break;
                    }
                }
            }
        }
        else
        {
            if (nArg5 == 1)
            {
                nLocal2 = sub_000000014147F310(pArg2, pArg3, pArg4);
            }
        }
    }
    Object_141436970_10 tLocal26;
    if (nLocal2 != -1 && nLocal2)
    {
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\PointOfInterest.cpp"
        D2_ASSERT_TEXT(sub_000000014119DC20(&tLocal6, 0), "skeletonInstance != nullptr");
        Object_141436970_7 tLocal21;
        tLocal21 = *(Object_141436970_7*)sub_00000001417D0030(sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg4)));
        void* pLocal22 = sub_0000000141384520(&tLocal6);
        Object_141436970_9 tLocal23;
        sub_0000000143001A60(pLocal22, (Object_143001A60*)(&tLocal23), nLocal2);
        __m128 nLocal24 = tLocal23.n30;
        Object_141436970_10 tLocal25 = sub_000000014046D230(&nLocal24);
        if (pLocal5->p00)
        {
            sub_00000001408A61C0((Object_1408A61C0*)(&tLocal25), (Object_1408A61C0_1*)(&pLocal5->p00->n5C));
        }
        tLocal26 = sub_00000001413D58D0(&tLocal21, &tLocal25);
    }
    else
    {
        if (pLocal5->p00)
        {
            Object_141436970_7 tLocal27;
            tLocal27 = *(Object_141436970_7*)sub_00000001417D0030(sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg4)));
            tLocal26 = sub_00000001413D58D0(&tLocal27, &pLocal5->p00->n5C);
        }
        else
        {
            float fLocal28 = 0.5f;
            if (nArg5 == 1)
            {
                fLocal28 = *(float*)g_0000000149A03AEC;
            }
            else
            {
                void* pLocal29 = sub_000000014067B010(pArg4);
                Object_141436970_14 tLocal31;
                int nLocal30 = sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(sub_00000001413ADA80(pLocal29, &tLocal31)));
                ((SharedRef_141066C60*)(&tLocal31))->SharedRef_141066C60::~SharedRef_141066C60();
                if (!nLocal30 || nLocal30 == 1)
                {
                    fLocal28 = *(float*)g_0000000149A03AE4;
                }
                else
                {
                    fLocal28 = *(float*)g_0000000149A03AE8;
                }
            }
            Object_141436970_15* pLocal32 = (Object_141436970_15*)sub_00000001417D00F0(sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg4)), 2);
            float fLocal33 = bcGetY(pLocal32->n10);
            float fLocal34 = bcGetY(pLocal32->n00);
            float fLocal35 = sub_000000014057FE60(fLocal34, fLocal33, fLocal28);
            Object_141436970_17 tLocal37;
            __m128 nLocal36 = ((Object_141436970_16*)sub_000000014402E330((Object_14402E330*)pLocal32, (Object_14402E330_1*)(&tLocal37)))->n00;
            __m128 nLocal38 = sub_0000000141123920(nLocal36, fLocal35);
            __m128 nLocal39 = nLocal38;
            tLocal26 = sub_000000014046D230(&nLocal39);
        }
    }
    Object_141436970_10 tLocal40;
    tLocal40 = tLocal26;
    ((Value_1412B22D0*)(&tLocal6))->Value_1412B22D0::~Value_1412B22D0();
    *(Object_141436970_10*)pArg1 = tLocal40;
    return pArg1;
}
