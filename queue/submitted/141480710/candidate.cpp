// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140508E30;
struct Object_140534B10;
struct Object_141123AD0_1;
struct Object_141133560;
struct Object_1413D5590;
struct Object_1413D5590_1;
struct Object_14148B960;
struct Object_1430019C0;
struct Object_143001A60;
struct Object_143001D80;
struct Object_141480710;
struct Object_141480710_1;
struct Object_141480710_2;
struct Object_141480710_3;
struct Object_141480710_4;
struct Object_141480710_5;
struct Object_141480710_5;
struct Object_141480710_7;
struct Object_141480710_8;
struct Object_141480710_9;
struct Object_141480710_10;
struct Object_141480710_11;
struct Object_141480710_12;
struct Object_141480710_13;
struct Object_141480710_14;
struct Object_141480710_15;
struct Object_141480710_16;
struct Object_141480710_17;
struct Object_141480710_18;
struct Object_141480710_19;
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
struct Object_141480710
{
    void* _unk0x00[2];
};
struct Object_141480710_1
{
    unsigned char n00;                  // 0x00
};
struct Object_141480710_2
{
    unsigned char n00;                  // 0x00
};
struct Object_141480710_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141480710_4
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_141480710_5
{
    long long _unk0x00[8];
};
struct Object_141480710_7
{
    long long _unk0x00[36];
};
struct Object_141480710_8
{
    void* p00;                          // 0x00
};
struct Object_141480710_9
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_141480710_10
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    float f04;                          // 0x04
    float f08;                          // 0x08
    int n0C;                            // 0x0C
};
struct Object_141480710_11
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_141480710_12
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_141480710_13
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_141480710_14
{
    double f00;                         // 0x00
};
struct Object_141480710_15
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_141480710_16
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141480710_17
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_141480710_18
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_141480710_19
{
    long long _unk0x00[12];
};

struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
extern char g_000000014AAD64D0[];   // 0x000000014AAD64D0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140352640(void**, void**);   // 0x0000000140352640
void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
float bcAbs(float);   // 0x000000014041B140
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
void* sub_0000000140534B10(Object_140534B10*);   // 0x0000000140534B10
void* EmbeddedString64(void*, void*);   // 0x00000001405D8670
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
float sub_0000000140896700(float);   // 0x0000000140896700
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
float sub_00000001409F1CE0(float, float, float, float, float);   // 0x00000001409F1CE0
float sub_00000001409F1D60(float, float, float, float, float);   // 0x00000001409F1D60
void* sub_000000014105E7A0(void*, int);   // 0x000000014105E7A0
bool sub_000000014106B340(void*);   // 0x000000014106B340
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
__m128 sub_0000000141123AD0(Object_141123AD0_1*, __m128);   // 0x0000000141123AD0
// iblis: differs a struct is passed by value
bool sub_0000000141133560(Object_141133560*, int);   // 0x0000000141133560
void sub_00000001412C77D0(void*);   // 0x00000001412C77D0
void* sub_0000000141384520(void*);   // 0x0000000141384520
__m128 sub_00000001413D5590(Object_1413D5590_1*, Object_1413D5590*, float);   // 0x00000001413D5590
void* sub_000000014143F470(void*, void*);   // 0x000000014143F470
void* sub_000000014143FE70(void*);   // 0x000000014143FE70
bool sub_000000014143FFC0(void*);   // 0x000000014143FFC0
void* sub_0000000141440020(void*);   // 0x0000000141440020
void sub_000000014148A770(void*, void*);   // 0x000000014148A770
void* sub_000000014148B960(Object_14148B960*);   // 0x000000014148B960
void sub_000000014148F930(void*);   // 0x000000014148F930
void sub_0000000141490530(void*);   // 0x0000000141490530
void* sub_0000000141490870(void*, void*);   // 0x0000000141490870
void* sub_0000000141492FD0(void*);   // 0x0000000141492FD0
void* sub_00000001414933C0(void*);   // 0x00000001414933C0
bool sub_0000000141493530(void*);   // 0x0000000141493530
void* sub_00000001414935E0(void*);   // 0x00000001414935E0
void* sub_00000001414937B0(void*);   // 0x00000001414937B0
void* sub_0000000141493860(void*);   // 0x0000000141493860
void* sub_00000001414941E0(void*);   // 0x00000001414941E0
void* sub_0000000141494220(void*);   // 0x0000000141494220
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001417D0030(int);   // 0x00000001417D0030
void* sub_00000001417D00F0(int, int);   // 0x00000001417D00F0
int sub_00000001430019C0(Object_1430019C0*, void*);   // 0x00000001430019C0
void* sub_0000000143001A60(void*, Object_143001A60*, int);   // 0x0000000143001A60
bool sub_0000000143001D80(Object_143001D80*, int);   // 0x0000000143001D80
Object_141480710_5 bcInverse44(void*);   // 0x000000014379B630
// iblis: differs it hands back a struct
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" float atan2f(float, float);

// 0x0000000141480710
int sub_0000000141480710(int nArg1, int nArg2, int nArg3, Object_141480710_2* pArg4, Object_141480710_4* pArg5, void* pArg6)
{
    int nLocal1 = -1;
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_141480710_1* pLocal3 = (Object_141480710_1*)sub_000000014105E7A0(pLocal2, nArg2);
    Object_141480710 tLocal5;
    void* pLocal4 = (((Value_1412B22D0*)(&tLocal5))->Value_1412B22D0::Value_1412B22D0((void*)&(pLocal3 ? *(const Value_1412B22D0*)(void*)&(const Value_1412B22D0&)Value_1412B22D0(&pLocal3->n00) : *(const Value_1412B22D0*)(void*)&(const Value_141062DC0&)Value_141062DC0(0))), &tLocal5);
    if (sub_000000014106B340(pLocal4))
    {
        if (pArg4 && !sub_000000014143FFC0(&pArg4->n00))
        {
            __m128 nLocal10;
            __m128 nLocal13;
            if (sub_0000000141133560((Object_141133560*)pLocal2, nArg3))
            {
                void* pLocal6 = sub_00000001417D0030(nArg3);
                Object_141480710_3* pLocal7 = (Object_141480710_3*)sub_00000001417D00F0(nArg3, 0);
                __m128 nLocal8 = bcVecSet(0.0f, bcGetY(pLocal7->n00), 0.0f, 0.0f);
                __m128 nLocal9 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal6, nLocal8);
                nLocal10 = nLocal9;
                __m128 nLocal11 = bcVecSet(0.0f, bcGetY(pLocal7->n10), 0.0f, 0.0f);
                __m128 nLocal12 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal6, nLocal11);
                nLocal13 = nLocal12;
            }
            else
            {
                nLocal10 = pArg5->n30;
                nLocal13 = pArg5->n30;
            }
            Object_141480710_5 tLocal14 = bcInverse44(pArg5);
            __m128 nLocal15 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal14), nLocal10);
            __m128 nLocal16 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal14), nLocal13);
            if (bcGetZ(nLocal15) > bcGetZ(nLocal16))
            {
                sub_000000014148A770(&nLocal15, &nLocal16);
            }
            __m128 nLocal17 = nLocal16;
            __m128 nLocal18 = nLocal15;
            __m128 nLocal19 = sub_00000001413D5590((Object_1413D5590_1*)(&nLocal18), (Object_1413D5590*)(&nLocal17), 0.5f);
            Object_141480710_7 tLocal20;
            sub_000000014148F930(&tLocal20);
            float fLocal21 = 3.402823466e+38f;
            float fLocal22 = 1.17549435e-38f;
            void* pLocal23 = sub_0000000141494220(&pArg4->n00);
            void* pLocal24 = sub_00000001414933C0(&tLocal20);
            void* pLocal25 = ((Object_141480710_8*)sub_0000000140352640(&pLocal24, &pLocal23))->p00;
            int nLocal26 = 0;
            for (; (void*)(long long)nLocal26 < pLocal25; ++nLocal26)
            {
                void* pLocal27 = pArg4;
                void* pLocal28 = c_str(sub_0000000141490870(pLocal27, (void*)(long long)nLocal26));
                void* pLocal29 = sub_0000000141384520(pLocal4);
                int nLocal30 = sub_00000001430019C0((Object_1430019C0*)pLocal29, pLocal28);
                if (nLocal30 != -1)
                {
                    void* pLocal31 = sub_0000000141384520(pLocal4);
                    Object_141480710_9 tLocal32;
                    sub_0000000143001A60(pLocal31, (Object_143001A60*)(&tLocal32), nLocal30);
                    __m128 nLocal33 = sub_0000000141123AD0((Object_141123AD0_1*)pArg6, tLocal32.n30);
                    __m128 nLocal34 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal14), nLocal33);
                    Object_141480710_10* pLocal35 = (Object_141480710_10*)sub_000000014148B960((Object_14148B960*)(&tLocal20));
                    pLocal35->n01 = bcGetZ(nLocal34) >= bcGetZ(nLocal15) ? 1 : 0;
                    pLocal35->n00 = bcGetZ(nLocal34) <= bcGetZ(nLocal16) ? 1 : 0;
                    Object_141480710_11 tLocal36;
                    tLocal36.f00 = bcGetX(nLocal19);
                    tLocal36.f04 = bcGetZ(nLocal19);
                    Object_141480710_12 tLocal37;
                    tLocal37.f00 = bcGetX(nLocal34);
                    tLocal37.f04 = bcGetZ(nLocal34);
                    void* pLocal38 = sub_0000000140388C40((Object_140388C40_1*)(&tLocal37), (Object_140388C40_2*)(&tLocal36));
                    pLocal35->f04 = sub_0000000140508E30((Object_140508E30*)(&pLocal38));
                    Object_141480710_13 tLocal39;
                    tLocal39.f00 = bcGetX(nLocal34);
                    tLocal39.f04 = bcGetZ(nLocal34);
                    Object_141480710_14 tLocal40;
                    *(void**)&tLocal40.f00 = sub_0000000140534B10((Object_140534B10*)(&tLocal39));
                    pLocal35->f08 = sub_0000000140896700(bcAbs(atan2f(*(float*)&*(int*)((char*)&tLocal40 + 0), *(float*)&*(int*)((char*)&tLocal40 + 4))));
                    pLocal35->n0C = nLocal30;
                    if (fLocal21 > pLocal35->f04)
                    {
                        fLocal21 = pLocal35->f04;
                    }
                    if (pLocal35->f04 > fLocal22)
                    {
                        fLocal22 = pLocal35->f04;
                    }
                }
                else
                {
                    void* pLocal41 = sub_0000000141384520(pLocal4);
                    void* pLocal42;
                    LogWrite("AttackFX", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\AttackFX.cpp", 715, "DamageFXComponent is using bone '%s' which does not exist for skeleton '%s'.\n", pLocal28, c_str(sub_0000000141119B50(sub_0000000141493860(sub_000000014143F470(pLocal41, &pLocal42)))));
                    sub_00000001412C77D0(&pLocal42);
                }
            }
            if (sub_00000001414941E0(&tLocal20) == (void*)1)
            {
                nLocal1 = ((Object_141480710_15*)sub_00000001414937B0(&tLocal20))->n0C;
            }
            else
            {
                if (!sub_0000000141493530(&tLocal20))
                {
                    float fLocal43 = 1.17549435e-38f;
                    void* pLocal44 = 0;
                    void* pLocal45 = &tLocal20;
                    Object_141480710_16* pLocal46 = (Object_141480710_16*)sub_0000000141492FD0(pLocal45);
                    void* pLocal47 = sub_00000001414935E0(pLocal45);
                    for (; pLocal46 != pLocal47; pLocal46 = (Object_141480710_16*)(&pLocal46->n10))
                    {
                        Object_141480710_17* pLocal48 = (Object_141480710_17*)pLocal46;
                        float fLocal49 = 0.0f;
                        if (pLocal48->n01)
                        {
                            fLocal49 += 5.0f;
                        }
                        if (pLocal48->n00)
                        {
                            fLocal49 += 0.5f;
                        }
                        if (fLocal22 > fLocal21)
                        {
                            float fLocal50 = sub_00000001409F1CE0(pLocal48->f04, fLocal21, fLocal22, 1.0f, 0.0f);
                            fLocal49 += fLocal50;
                        }
                        float fLocal51 = sub_00000001409F1D60(pLocal48->f08, 0.0f, 90.0f, 2.0f, 0.0f);
                        fLocal49 += fLocal51;
                        if (fLocal49 > fLocal43)
                        {
                            fLocal43 = fLocal49;
                            pLocal44 = pLocal48;
                        }
                    }
                }
            }
            sub_0000000141490530(&tLocal20);
        }
        else
        {
            void* pLocal52 = g_000000014AAD64D0;
            Object_141480710_18* pLocal53 = (Object_141480710_18*)sub_000000014143FE70(pLocal52);
            void* pLocal54 = sub_0000000141440020(pLocal52);
            for (; pLocal53 != pLocal54; pLocal53 = (Object_141480710_18*)(&pLocal53->n58))
            {
                Object_141480710_19 tLocal55;
                EmbeddedString64(&tLocal55, pLocal53);
                void* pLocal56 = sub_0000000141384520(pLocal4);
                void* pLocal57 = c_str(&tLocal55);
                int nLocal58 = sub_00000001430019C0((Object_1430019C0*)pLocal56, pLocal57);
                if (nLocal58 != -1)
                {
                    nLocal1 = nLocal58;
                    ((Array_140572060*)(&tLocal55))->Array_140572060::~Array_140572060();
                    break;
                }
                ((Array_140572060*)(&tLocal55))->Array_140572060::~Array_140572060();
            }
            if (nLocal1 == -1)
            {
                void* pLocal59 = sub_0000000141384520(pLocal4);
                if (sub_0000000143001D80((Object_143001D80*)pLocal59, 0))
                {
                    nLocal1 = 0;
                }
            }
        }
    }
    int nLocal60 = nLocal1;
    ((Value_1412B22D0*)(&tLocal5))->Value_1412B22D0::~Value_1412B22D0();
    return nLocal60;
}
