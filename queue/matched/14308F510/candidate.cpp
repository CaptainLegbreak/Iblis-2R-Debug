// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_140534880_1;
struct Object_141123AD0_1;
struct Object_142F66B40;
struct Object_1431E68E0;
struct Object_1431E6A40_1;
struct Object_1431E6A40_2;
struct Object_14402D460_7;
struct Object_14308F510;
struct Object_14308F510_1;
struct Object_14308F510_2;
struct Object_14308F510_2;
struct Object_14308F510_4;
struct Object_14308F510_5;
struct Object_14308F510_6;
struct Object_14308F510_7;
struct Object_14308F510_8;
struct Object_14308F510_9;
struct Object_14308F510_2;
struct Object_14308F510_11;
struct Object_14308F510_2;
struct Object_14308F510_13;
struct Object_14308F510_14;
struct Object_14308F510_15;
struct Object_14308F510_16;
struct Object_14308F510_17;
struct Object_14308F510_18;
struct Object_14308F510
{
    void* p00;                          // 0x00
};
struct Object_14308F510_1
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_14308F510_2
{
    int _unk0x00[3];
};
struct Object_14308F510_4
{
    Object_14308F510_5* p00;            // 0x00
    void* p08;                          // 0x08
    Object_14308F510_17* p10;           // 0x10
    Object_14308F510_18* p18;           // 0x18
};
struct Object_14308F510_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
};
struct Object_14308F510_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14308F510_7
{
    void* _unk0x00[6];
};
struct Object_14308F510_8
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_14308F510_9
{
    int _unk0x00[3];
};
struct Object_14308F510_11
{
    int _unk0x00[3];
};
struct Object_14308F510_13
{
    int _unk0x00[3];
};
struct Object_14308F510_14
{
    int _unk0x00[3];
};
struct Object_14308F510_15
{
    void* _unk0x00[4];
};
struct Object_14308F510_16
{
    int n00;                            // 0x00
};
struct Object_14308F510_17
{
    float f00;                          // 0x00
};
struct Object_14308F510_18
{
    int n00;                            // 0x00
};

Object_14308F510_2 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
void* Insert(void*, void*, void*);   // 0x0000000140644300
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
__m128 sub_0000000141123AD0(Object_141123AD0_1*, __m128);   // 0x0000000141123AD0
// iblis: differs a struct is passed by value
Object_14308F510_2 sub_00000001413D58D0(void*, void*);   // 0x00000001413D58D0
// iblis: differs it hands back a struct
void* sub_00000001413D6F40(void*);   // 0x00000001413D6F40
void* sub_00000001413E3DD0(void*);   // 0x00000001413E3DD0
bool sub_0000000141556A80(void*);   // 0x0000000141556A80
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40
void* sub_000000014301F730(void*);   // 0x000000014301F730
void* sub_000000014308FC50(void*);   // 0x000000014308FC50
void* sub_00000001431E68E0(Object_1431E68E0*, void*);   // 0x00000001431E68E0
void* sub_00000001431E6A40(Object_1431E6A40_1*, Object_1431E6A40_2*, void*);   // 0x00000001431E6A40
bool sub_000000014402D460(void*, Object_140534880_1*, void*, void*, void*, float*, Object_14402D460_7*);   // 0x000000014402D460
bool sub_000000014402D850(void*, void*, void*, void*, void*);   // 0x000000014402D850

// 0x000000014308F510
void sub_000000014308F510(Object_14308F510_4* pArg1, int nArg2, void* pArg3, Object_14308F510_1* pArg4, Object_14308F510* pArg5, Object_14308F510_16* pArg6)
{
    if (pArg5->p00 && !sub_0000000141556A80(sub_0000000142F66B40((Object_142F66B40*)pArg5->p00)))
    {
        __m128 nLocal1 = pArg4->n20;
        void* pLocal2 = sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
        __m128 nLocal3 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal2, nLocal1);
        __m128 nLocal4 = nLocal3;
        Object_14308F510_2 tLocal5 = sub_000000014046D230(&nLocal4);
        __m128 nLocal6 = pArg4->n30;
        void* pLocal7 = sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
        __m128 nLocal8 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal7, nLocal6);
        __m128 nLocal9 = nLocal8;
        float fLocal10;
        if (!sub_000000014402D850(&pArg1->p00->n00, &pArg1->p00->n0C, &tLocal5, (void*)&(const Object_14308F510_2&)sub_000000014046D230(&nLocal9), &fLocal10))
        {
            return;
        }
        void* pLocal11 = sub_0000000142F66B40((Object_142F66B40*)pArg5->p00);
        Object_14308F510_6* pLocal12 = (Object_14308F510_6*)sub_00000001413D6F40(pLocal11);
        void* pLocal13 = sub_00000001413E3DD0(pLocal11);
        for (; pLocal12 != pLocal13; pLocal12 = (Object_14308F510_6*)(&pLocal12->n08))
        {
            void* pLocal14 = pLocal12->p00;
            Object_14308F510_7 tLocal15;
            sub_00000001431E68E0((Object_1431E68E0*)(&tLocal15), sub_000000014301F730(pLocal14));
            Object_14308F510_8* pLocal16 = 0;
            for (; pLocal16 < sub_000000014308FC50(&tLocal15); pLocal16 = (Object_14308F510_8*)(&pLocal16->n03))
            {
                Object_14308F510_9 tLocal18;
                void* pLocal17 = sub_00000001431E6A40((Object_1431E6A40_1*)(&tLocal15), (Object_1431E6A40_2*)(&tLocal18), pLocal16);
                void* pLocal19 = sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
                Object_14308F510_2 tLocal20 = sub_00000001413D58D0(pLocal19, pLocal17);
                Object_14308F510_11 tLocal22;
                void* pLocal21 = sub_00000001431E6A40((Object_1431E6A40_1*)(&tLocal15), (Object_1431E6A40_2*)(&tLocal22), &pLocal16->n01);
                void* pLocal23 = sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
                Object_14308F510_2 tLocal24 = sub_00000001413D58D0(pLocal23, pLocal21);
                Object_14308F510_13 tLocal26;
                void* pLocal25 = sub_00000001431E6A40((Object_1431E6A40_1*)(&tLocal15), (Object_1431E6A40_2*)(&tLocal26), &pLocal16->n02);
                void* pLocal27 = sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
                Object_14308F510_14 tLocal28;
                if (sub_000000014402D460(&pArg1->p00->n00, (Object_140534880_1*)(&pArg1->p00->n0C), &tLocal20, &tLocal24, (void*)&(const Object_14308F510_2&)sub_00000001413D58D0(pLocal27, pLocal25), &fLocal10, (Object_14402D460_7*)(&tLocal28)))
                {
                    void* pLocal29 = pArg1->p08;
                    Object_14308F510_15 tLocal30;
                    Insert(pLocal29, &tLocal30, &pArg6->n00);
                    if (pArg1->p10->f00 > fLocal10)
                    {
                        pArg1->p10->f00 = fLocal10;
                        pArg1->p18->n00 = pArg6->n00;
                    }
                }
            }
        }
    }
}
