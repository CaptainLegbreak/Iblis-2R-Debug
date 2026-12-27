// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1413D5780;
struct Object_1413D5780_1;
struct Object_141545F10;
struct Object_1417D52C0;
struct Object_1417D5310_1;
struct Object_1417D5340;
struct Object_143001CB0_2;
struct Object_1415460C0;
struct Object_1415460C0_1;
struct Object_1415460C0_2;
struct Object_1415460C0_3;
struct Object_1415460C0_3;
struct Object_1415460C0_5;
struct Object_1415460C0_6;
struct Object_1415460C0_7;
struct Object_1415460C0_8;
struct Object_1415460C0_3;
struct Object_1415460C0_7;
struct Object_1415460C0_7;
struct Object_1415460C0_12;
struct Object_1415460C0
{
    void* p00;                          // 0x00
    char _unk0x08[0xA8];
    __m128 nB0;                         // 0xB0
    char _unk0xC0[0x1F0];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x70];
    unsigned char n321;                 // 0x321
};
struct Object_1415460C0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1415460C0_2
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1415460C0_3
{
    long long _unk0x00[8];
};
struct Object_1415460C0_5
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
};
struct Object_1415460C0_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
};
struct Object_1415460C0_7
{
    int _unk0x00[3];
};
struct Object_1415460C0_8
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1415460C0_12
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    char _unk0x24[0x4];
};

extern __m128 g_0000000145F67B10;   // 0x0000000145F67B10
__m128 sub_000000014046D1B0(__m128, __m128);   // 0x000000014046D1B0
// iblis: differs a struct is passed by value
void sub_00000001406D30F0(void*, void*, void*, int);   // 0x00000001406D30F0
bool sub_000000014106B340(void*);   // 0x000000014106B340
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001410CA410(void*, void*, void*, int);   // 0x00000001410CA410
void* sub_0000000141384520(void*);   // 0x0000000141384520
// iblis: differs the types here are placeholders, and the code is the same
Object_1415460C0_3 sub_00000001413D5780(Object_1413D5780_1*, Object_1413D5780*);   // 0x00000001413D5780
// iblis: differs it hands back a struct
Object_1415460C0_7 sub_00000001413D58D0(void*, void*);   // 0x00000001413D58D0
// iblis: differs it hands back a struct
void* sub_0000000141545F10(Object_141545F10*);   // 0x0000000141545F10
int sub_00000001417D52C0(Object_1417D52C0*);   // 0x00000001417D52C0
void* sub_00000001417D5310(Object_1417D5310_1*, int);   // 0x00000001417D5310
unsigned short sub_00000001417D5340(Object_1417D5340*, int);   // 0x00000001417D5340
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
int sub_0000000143001CB0(Object_143001CB0_2*, int);   // 0x0000000143001CB0

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001415460C0
void sub_00000001415460C0(Object_1415460C0* pArg1, Object_1415460C0_1* pArg2)
{
    void* pLocal1 = sub_0000000141545F10((Object_141545F10*)pArg1);
    if (pLocal1 && pArg1->n321 && sub_000000014106B340(&pArg1->n2B0))
    {
        __m128 nLocal2 = sub_000000014046D1B0(pArg2->n00, pArg1->nB0);
        int nLocal3 = sub_00000001417D52C0((Object_1417D52C0*)pArg1->p00);
        int nLocal4 = 0;
        for (; nLocal4 < nLocal3; ++nLocal4)
        {
            int nLocal5 = (short)sub_00000001417D5340((Object_1417D5340*)pArg1->p00, nLocal4);
            if (nLocal5 != -1)
            {
                Object_1415460C0_2* pLocal6 = (Object_1415460C0_2*)sub_00000001417D5310((Object_1417D5310_1*)pArg1->p00, nLocal4);
                __m128 nLocal7 = g_0000000145F67B10;
                __m128 nLocal8 = sub_000000014046D1B0(nLocal2, pLocal6->n30);
                __m128 nLocal9 = nLocal8;
                __m128 nLocal10 = nLocal7;
                __m128 nLocal11 = nLocal9;
                Object_1415460C0_3 tLocal12 = sub_00000001413D5780((Object_1413D5780_1*)(&nLocal11), (Object_1413D5780*)(&nLocal10));
                Object_1415460C0_5 tLocal13;
                tLocal13.f00 = 0.0500000007f;
                Object_1415460C0_6 tLocal14;
                tLocal14.f00 = 0.0f;
                tLocal14.f04 = 0.0f;
                tLocal14.f08 = 1.0f;
                *(Object_1415460C0_7*)(&tLocal13.n04) = *(Object_1415460C0_7*)(&tLocal14);
                void* pLocal15 = sub_0000000142B78350();
                sub_00000001406D30F0(pLocal15, &tLocal12, &tLocal13, 0);
                void* pLocal16 = sub_0000000141384520(&pArg1->n2B0);
                int nLocal17 = sub_0000000143001CB0((Object_143001CB0_2*)pLocal16, nLocal4);
                if (nLocal17 >= 0)
                {
                    int nLocal18 = (short)sub_00000001417D5340((Object_1417D5340*)pArg1->p00, nLocal17);
                    if (nLocal18 != -1)
                    {
                        Object_1415460C0_8* pLocal19 = (Object_1415460C0_8*)sub_00000001417D5310((Object_1417D5310_1*)pArg1->p00, nLocal17);
                        __m128 nLocal20 = g_0000000145F67B10;
                        __m128 nLocal21 = sub_000000014046D1B0(nLocal2, pLocal19->n30);
                        __m128 nLocal22 = nLocal21;
                        __m128 nLocal23 = nLocal20;
                        __m128 nLocal24 = nLocal22;
                        Object_1415460C0_3 tLocal25 = sub_00000001413D5780((Object_1413D5780_1*)(&nLocal24), (Object_1413D5780*)(&nLocal23));
                        Object_1415460C0_7 tLocal26 = sub_00000001413D58D0(&tLocal12, (void*)"");
                        Object_1415460C0_7 tLocal27 = sub_00000001413D58D0(&tLocal25, (void*)"");
                        Object_1415460C0_12 tLocal28;
                        *(Object_1415460C0_7*)(&tLocal28) = tLocal26;
                        *(Object_1415460C0_7*)(&tLocal28.n0C) = tLocal27;
                        tLocal28.f18 = 0.0f;
                        tLocal28.f1C = 1.0f;
                        tLocal28.f20 = 0.0f;
                        void* pLocal29 = sub_0000000142B78350();
                        sub_00000001410CA410(pLocal29, g_000000014826EF50, &tLocal28, 0);
                    }
                }
            }
        }
    }
}
