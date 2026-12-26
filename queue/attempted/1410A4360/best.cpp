#include "intrin.h"
#include <xmmintrin.h>

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14046CD30;
struct Object_14046D230_2;
struct Object_14149FC30;
struct ROOM;
struct UNIT;
struct Object_1410A4360;
struct Object_1410A4360_1;
struct Object_1410A4360_2;
struct Object_1410A4360_3;
struct Object_1410A4360_4;
struct Object_1410A4360_5;
struct Object_1410A4360_6;
struct Object_1410A4360_7;
struct Object_1410A4360_8;
struct Object_1410A4360_9;
struct Object_1410A4360_10;
struct Object_1410A4360_11;
struct Object_1410A4360_12;
struct Object_1410A4360_13;
struct Object_1410A4360_14;
struct Object_1410A4360_14;
struct Object_1410A4360_14;
struct Object_1410A4360_14;
struct Object_1410A4360_14;
struct Object_1410A4360_14;
struct Object_1410A4360_14;
struct Object_1410A4360_21;
struct Object_1410A4360
{
    Object_1410A4360() = default; Object_1410A4360(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1410A4360_1
{
    __m128 n00;                         // 0x00
};
struct Object_1410A4360_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1410A4360_3
{
    __m128 n00;                         // 0x00
};
struct __declspec(align(16)) Object_1410A4360_4
{
    __m128 n00;                         // 0x00
};
struct Object_1410A4360_5
{
    __m128 n00;                         // 0x00
};
struct Object_1410A4360_6
{
    __m128 n00;                         // 0x00
};
struct Object_1410A4360_7
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x30];
    float f50;                          // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
    char _unk0x60[0x20];
    __m128 n80;                         // 0x80
    char _unk0x90[0x30];
};
struct Object_1410A4360_8
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x1BAF];
    unsigned char n1E60;                // 0x1E60
    char _unk0x1E61[0x7];
    unsigned char n1E68;                // 0x1E68
    char _unk0x1E69[0x31F];
    unsigned char n2188;                // 0x2188
};
struct Object_1410A4360_9
{
    void* p00;                          // 0x00
};
struct Object_1410A4360_10
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1410A4360_11
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_1410A4360_12
{
    __m128 n00;                         // 0x00
};
struct Object_1410A4360_13
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
};
struct Object_1410A4360_14
{
    long long _unk0x00[2];
};
struct Object_1410A4360_21
{
    int _unk0x00[3];
};

extern __m128 g_0000000145E03800;   // 0x0000000145E03800
extern __m128 g_0000000145E04150;   // 0x0000000145E04150
extern __m128 g_0000000145E12A70;   // 0x0000000145E12A70
void* sub_000000014046CD30(Object_14046CD30*);   // 0x000000014046CD30
__m128 sub_000000014046D1B0(__m128, __m128);   // 0x000000014046D1B0
// iblis: differs a struct is passed by value
void* sub_000000014046D230(Object_14046D230_2*, __m128);   // 0x000000014046D230
// iblis: differs a struct is passed by value
__m128 sub_00000001406EA9F0(__m128, __m128);   // 0x00000001406EA9F0
// iblis: differs a struct is passed by value
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
Object_1410A4360_14 sub_000000014110A000(float, float, float);   // 0x000000014110A000
// iblis: differs it hands back a struct
__m128 sub_0000000141123820(float, __m128);   // 0x0000000141123820
// iblis: differs a struct is passed by value
__m128 sub_0000000141123870(__m128, __m128);   // 0x0000000141123870
// iblis: differs a struct is passed by value
__m128 bcSelect(__m128, __m128, __m128);   // 0x00000001411238B0
// iblis: differs a struct is passed by value
void* sub_0000000141128750(void*);   // 0x0000000141128750
void* sub_0000000141129B60(void*, void*);   // 0x0000000141129B60
__m128 sub_0000000141420710(__m128, float);   // 0x0000000141420710
// iblis: differs a struct is passed by value
void* sub_000000014149D1E0();   // 0x000000014149D1E0
bool sub_000000014149FC30(Object_14149FC30*, void*, void*, unsigned char);   // 0x000000014149FC30
void* sub_00000001414A1050(void*);   // 0x00000001414A1050
void sub_00000001414E4500(void*, void*, void*, unsigned char, Object_1410A4360_14, Object_1410A4360_14, Object_1410A4360_14);
   // 0x00000001414E4500

// 0x00000001410A4360
void* sub_00000001410A4360(Object_1410A4360_8* pArg1, void* pArg2, Object_1410A4360_2 tArg3, void* pArg4, unsigned char nArg5)
{
    Object_1410A4360 tLocal1;
    tLocal1.f00 = 2.0f;
    tLocal1.f04 = 0.0f;
    tLocal1.f08 = 2.0f;
    tLocal1.f0C = 0.0f;
    __m128 vLocal2 = bcVecSet(tArg3.f00, 0.0f, tArg3.f04, 0.0f);
    __m128 nLocal3 = sub_0000000141123870(vLocal2, *(__m128*)((char*)&tLocal1 + 0));
    __m128 vLocal4 = bcSelect(g_0000000145E04150, nLocal3, g_0000000145E03800);
    float fLocal5 = 1000.0f;
    __m128 vLocal6 = sub_0000000141123820(1000.0f, g_0000000145E12A70);
    __m128 vLocal7 = sub_000000014046D1B0(nLocal3, vLocal6);
    __m128 vLocal8 = sub_00000001406EA9F0(nLocal3, vLocal6);
    Object_1410A4360_7 tLocal9;
    sub_000000014046CD30((Object_14046CD30*)(&tLocal9));
    Object_1410A4360_9* pLocal10 = (Object_1410A4360_9*)(nArg5 ? (void*)(&pArg1->n1E68) : (void*)(&pArg1->n1E60));
    tLocal9.p58 = pLocal10->p00;
    tLocal9.f50 = 0.0500000007f;
    tLocal9.n00 = vLocal7;
    tLocal9.n10 = vLocal8;
    void* pLocal11 = sub_000000014149D1E0();
    unsigned char nLocal12 = (unsigned char)sub_000000014149FC30((Object_14149FC30*)pLocal11, &tLocal9.n80, &tLocal9, 0);
    if (nLocal12)
    {
        nLocal3 = tLocal9.n80;
    }
    else
    {
        if (pArg4)
        {
            Object_1410A4360_10* pLocal13 = (Object_1410A4360_10*)UnitGetRoom((UNIT*)pArg4);
            if (pLocal13)
            {
                Object_1410A4360_11* pLocal14 = (Object_1410A4360_11*)pLocal13->p18;
                if (pLocal14)
                {
                    void* pLocal15 = &pArg1->n2B0;
                    Object_1410A4360_13* pLocal16 = (Object_1410A4360_13*)sub_0000000141129B60(pLocal15, &pLocal14->n1C0);
                    if (pLocal16 != sub_0000000141128750(&pArg1->n2B0))
                    {
                        __m128 vLocal17 = sub_0000000141420710(nLocal3, pLocal16->f38);
                    }
                }
            }
        }
    }
    if (pArg1->n2188)
    {
        void* pLocal18 = sub_00000001414A1050(sub_000000014149D1E0());
        Object_1410A4360_14 tLocal19;
        tLocal19 = sub_000000014110A000(0.0f, 1.0f, 0.0f);
        Object_1410A4360_14 tLocal20;
        tLocal20 = sub_000000014110A000(1.0f, 0.0f, 0.0f);
        Object_1410A4360_14 tLocal21;
        tLocal21 = sub_000000014110A000(0.0f, 1.0f, 1.0f);
        sub_00000001414E4500(pLocal18, &tLocal9, &tLocal9.n80, nLocal12, tLocal21, tLocal20, tLocal19);
    }
    char aLocal25[12];
    *(Object_1410A4360_21*)pArg2 = *(Object_1410A4360_21*)sub_000000014046D230((Object_14046D230_2*)aLocal25, nLocal3);
    return pArg2;
}
