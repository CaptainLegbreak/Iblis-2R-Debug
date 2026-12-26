// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_141123AD0_1;
struct Object_142CE0830_1;
struct Object_142F66B40;
struct Object_143080600;
struct Object_1431E68E0;
struct Object_1431E6A40_1;
struct Object_1431E6A40_2;
struct Object_14308C5D0;
struct Object_14308C5D0_1;
struct Object_14308C5D0_2;
struct Object_14308C5D0_2;
struct Object_14308C5D0_4;
struct Object_14308C5D0_5;
struct Object_14308C5D0_6;
struct Object_14308C5D0_7;
struct Object_14308C5D0_8;
struct Object_14308C5D0_9;
struct Object_14308C5D0_10;
struct Object_14308C5D0_11;
struct Object_14308C5D0_12;
struct Object_14308C5D0_13;
struct Object_14308C5D0_14;
struct Object_14308C5D0_15;
struct Object_14308C5D0
{
    void* p00;                          // 0x00
};
struct Object_14308C5D0_1
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_14308C5D0_2
{
    int _unk0x00[3];
};
struct Object_14308C5D0_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14308C5D0_5
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14308C5D0_6
{
    void* _unk0x00[6];
};
struct Object_14308C5D0_7
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_14308C5D0_8
{
    void* _unk0x00[3];
};
struct Object_14308C5D0_9
{
    int _unk0x00[3];
};
struct Object_14308C5D0_10
{
    long long _unk0x00[2];
};
struct Object_14308C5D0_11
{
    int _unk0x00[3];
};
struct Object_14308C5D0_12
{
    int _unk0x00[3];
};
struct Object_14308C5D0_13
{
    void* _unk0x00[3];
};
struct Object_14308C5D0_14
{
    void* _unk0x00[4];
};
struct Object_14308C5D0_15
{
    unsigned char n00;                  // 0x00
};

Object_14308C5D0_2 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
__m128 sub_0000000141123AD0(Object_141123AD0_1*, __m128);   // 0x0000000141123AD0
// iblis: differs a struct is passed by value
Object_14308C5D0_2 sub_00000001413D58D0(void*, void*);   // 0x00000001413D58D0
// iblis: differs it hands back a struct
void* sub_00000001413D6F40(void*);   // 0x00000001413D6F40
void* sub_00000001413E3DD0(void*);   // 0x00000001413E3DD0
void sub_0000000141476780(void*);   // 0x0000000141476780
void sub_0000000141476D10(void*);   // 0x0000000141476D10
bool sub_0000000141556A80(void*);   // 0x0000000141556A80
Object_14308C5D0_10 sub_0000000142CE0830(Object_142CE0830_1*, float);   // 0x0000000142CE0830
// iblis: differs it hands back a struct
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40
void* sub_000000014301F730(void*);   // 0x000000014301F730
bool sub_0000000143073EF0(void*, void*);   // 0x0000000143073EF0
bool sub_0000000143074650(void*, void*, void*);   // 0x0000000143074650
void* sub_0000000143080600(Object_143080600*, void*, void*);   // 0x0000000143080600
void sub_0000000143080ED0(void*, void*);   // 0x0000000143080ED0
void* sub_000000014308B590(void*, void*);   // 0x000000014308B590
void* sub_000000014308FC50(void*);   // 0x000000014308FC50
void* sub_00000001431E68E0(Object_1431E68E0*, void*);   // 0x00000001431E68E0
void* sub_00000001431E6A40(Object_1431E6A40_1*, Object_1431E6A40_2*, void*);   // 0x00000001431E6A40

// 0x000000014308C5D0
void sub_000000014308C5D0(Object_14308C5D0_4* pArg1, int nArg2, void* pArg3, Object_14308C5D0_1* pArg4, Object_14308C5D0* pArg5, Object_14308C5D0_15* pArg6)
{
    if (pArg5->p00 && !sub_0000000141556A80(sub_0000000142F66B40((Object_142F66B40*)pArg5->p00)))
    {
        __m128 nLocal1 = pArg4->n20;
        void* pLocal2 = sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
        __m128 nLocal3 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal2, nLocal1);
        __m128 nLocal4 = nLocal3;
        Object_14308C5D0_2 tLocal5 = sub_000000014046D230(&nLocal4);
        __m128 nLocal6 = pArg4->n30;
        void* pLocal7 = sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
        __m128 nLocal8 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal7, nLocal6);
        __m128 nLocal9 = nLocal8;
        if (!sub_0000000143074650(pArg1->p00, &tLocal5, (void*)&(const Object_14308C5D0_2&)sub_000000014046D230(&nLocal9)))
        {
            return;
        }
        void* pLocal10 = sub_0000000142F66B40((Object_142F66B40*)pArg5->p00);
        Object_14308C5D0_5* pLocal11 = (Object_14308C5D0_5*)sub_00000001413D6F40(pLocal10);
        void* pLocal12 = sub_00000001413E3DD0(pLocal10);
        for (; pLocal11 != pLocal12; pLocal11 = (Object_14308C5D0_5*)(&pLocal11->n08))
        {
            void* pLocal13 = pLocal11->p00;
            Object_14308C5D0_6 tLocal14;
            sub_00000001431E68E0((Object_1431E68E0*)(&tLocal14), sub_000000014301F730(pLocal13));
            Object_14308C5D0_7* pLocal15 = 0;
            for (; pLocal15 < sub_000000014308FC50(&tLocal14); pLocal15 = (Object_14308C5D0_7*)(&pLocal15->n03))
            {
                Object_14308C5D0_8 tLocal16;
                sub_0000000141476780(&tLocal16);
                Object_14308C5D0_9 tLocal18;
                void* pLocal17 = sub_00000001431E6A40((Object_1431E6A40_1*)(&tLocal14), (Object_1431E6A40_2*)(&tLocal18), pLocal15);
                void* pLocal19 = sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
                sub_0000000143080ED0(&tLocal16, (void*)&(const Object_14308C5D0_10&)sub_0000000142CE0830((Object_142CE0830_1*)&(const Object_14308C5D0_2&)sub_00000001413D58D0(pLocal19, pLocal17), 1.0f));
                Object_14308C5D0_11 tLocal21;
                void* pLocal20 = sub_00000001431E6A40((Object_1431E6A40_1*)(&tLocal14), (Object_1431E6A40_2*)(&tLocal21), &pLocal15->n01);
                void* pLocal22 = sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
                sub_0000000143080ED0(&tLocal16, (void*)&(const Object_14308C5D0_10&)sub_0000000142CE0830((Object_142CE0830_1*)&(const Object_14308C5D0_2&)sub_00000001413D58D0(pLocal22, pLocal20), 1.0f));
                Object_14308C5D0_12 tLocal24;
                void* pLocal23 = sub_00000001431E6A40((Object_1431E6A40_1*)(&tLocal14), (Object_1431E6A40_2*)(&tLocal24), &pLocal15->n02);
                void* pLocal25 = sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
                sub_0000000143080ED0(&tLocal16, (void*)&(const Object_14308C5D0_10&)sub_0000000142CE0830((Object_142CE0830_1*)&(const Object_14308C5D0_2&)sub_00000001413D58D0(pLocal25, pLocal23), 1.0f));
                Object_14308C5D0_13 tLocal27;
                void* pLocal26 = &tLocal27;
                void* pLocal28 = sub_000000014308B590(pLocal26, &tLocal16);
                void* pLocal29 = pArg1->p00;
                if (sub_0000000143073EF0(pLocal29, pLocal28))
                {
                    void* pLocal30 = pArg1->p08;
                    Object_14308C5D0_14 tLocal31;
                    sub_0000000143080600((Object_143080600*)pLocal30, &tLocal31, &pArg6->n00);
                    sub_0000000141476D10(&tLocal16);
                    break;
                }
                sub_0000000141476D10(&tLocal16);
            }
        }
    }
}
