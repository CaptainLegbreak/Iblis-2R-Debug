// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14033A3B0;
struct Object_14046D230_2;
struct Object_141123440;
struct Object_141123440_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_142BB6070;
struct Object_142BD3450;
struct Object_142BD3450_1;
struct Object_142BD3450_2;
struct Object_142BD3450_3;
struct Object_142BD3450_4;
struct Object_142BD3450_5;
struct Object_142BD3450_6;
struct Object_142BD3450_7;
struct Object_142BD3450_8;
struct Object_142BD3450_9;
struct Object_142BD3450_10;
struct Object_142BD3450_9;
struct Object_142BD3450_12;
struct Object_142BD3450_9;
struct Object_142BB6070
{
    Object_142BB6070(void*);   // 0x0000000142BB6070
    Object_142BB6070(const Object_142BB6070&);
    void* _unk0x00[1];
};
struct alignas(8) Object_142BD3450
{
    long long _unk0x00[2];
};
struct alignas(8) Object_142BD3450_1
{
    long long _unk0x00[4];
};
struct alignas(8) Object_142BD3450_2
{
    long long _unk0x00[8];
};
struct alignas(8) Object_142BD3450_3
{
    Object_142BD3450_3() = default; Object_142BD3450_3(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
};
struct Object_142BD3450_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct alignas(8) Object_142BD3450_5
{
    void* _unk0x00[3];
};
struct Object_142BD3450_6
{
    char _unk0x00[0x40];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    unsigned char n60;                  // 0x60
};
struct Object_142BD3450_7
{
    unsigned char n00;                  // 0x00
};
struct Object_142BD3450_8
{
    int n00;                            // 0x00
};
struct Object_142BD3450_9
{
    int _unk0x00[3];
};
struct alignas(8) Object_142BD3450_10
{
    long long _unk0x00[2];
};
struct alignas(8) Object_142BD3450_12
{
    long long _unk0x00[2];
};

extern unsigned char g_00000001479BCF6B;   // 0x00000001479BCF6B
extern char g_00000001479C0640[];   // 0x00000001479C0640
extern char g_00000001479C0668[];   // 0x00000001479C0668
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
bool sub_00000001414AFCB0(void*, Object_142BB6070);   // 0x00000001414AFCB0
// iblis: differs an object is passed by value
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void sub_0000000142C30A20(void*, int);   // 0x0000000142C30A20
void* sub_0000000142C58010(void*, void*, void*);   // 0x0000000142C58010
void sub_0000000142C5C5F0(void*, int);   // 0x0000000142C5C5F0
void sub_0000000142C7A650(void*, void*, unsigned char);   // 0x0000000142C7A650
void* sub_0000000142CA89C0(void*);   // 0x0000000142CA89C0
void* sub_0000000142CA9B70(void*);   // 0x0000000142CA9B70
void sub_0000000142CAAA60(void*);   // 0x0000000142CAAA60
struct Left_142BD3450_142CE3EF0 { void* p; };
struct Right_142BD3450_142CE3EF0 { void* p; };
void operator<<(Left_142BD3450_142CE3EF0&, Right_142BD3450_142CE3EF0&);   // 0x0000000142CE3EF0
void* sub_0000000142CE4570(void*);   // 0x0000000142CE4570
void* sub_0000000142CE4610(void*);   // 0x0000000142CE4610
void sub_0000000142CE8FA0(void*);   // 0x0000000142CE8FA0
void* sub_0000000142CEF4F0(void*);   // 0x0000000142CEF4F0
void* sub_0000000142CEF5C0(void*);   // 0x0000000142CEF5C0

struct Un_ZoneScoped { void* v[(sizeof(Object_142BD3450)+7)/8]; };

struct Un_sub_000000014046D230 { void* v[(sizeof(Object_142BD3450_10)+7)/8]; };

struct Ck_tLocal3 { void* v[(sizeof(Object_142BD3450_1)+7)/8]; };

struct Ck_tLocal4 { void* v[(sizeof(Object_142BD3450_2)+7)/8]; };

struct alignas(16) A16_tLocal5 { Object_142BD3450_3 v; };

// 0x0000000142BD3450
void* sub_0000000142BD3450(void* pArg1, void* pArg2, void* pArg3)
{
    Un_ZoneScoped tLocal1;
    ZoneScoped((Object_14033A3B0*)((void*)&tLocal1), g_00000001479C0640, 1);
    void* pLocal2 = sub_0000000141974FF0();
    Ck_tLocal3 tLocal3;
    sub_0000000142C7A650(pArg2, (Object_142BD3450_1*)&tLocal3, g_00000001479BCF6B);
    Ck_tLocal4 tLocal4;
    (*(Left_142BD3450_142CE3EF0*)((Object_142BD3450_1*)&tLocal3) << *(Right_142BD3450_142CE3EF0*)((Object_142BD3450_2*)&tLocal4));
    A16_tLocal5 tLocal5;
    tLocal5.v.f10 = 3.402823466e+38f;
    tLocal5.v.f14 = 3.402823466e+38f;
    tLocal5.v.f18 = 3.402823466e+38f;
    tLocal5.v.f1C = 3.402823466e+38f;
    tLocal5.v.f00 = -3.402823466e+38f;
    tLocal5.v.f04 = -3.402823466e+38f;
    tLocal5.v.f08 = -3.402823466e+38f;
    tLocal5.v.f0C = -3.402823466e+38f;
    void* pLocal6 = pArg3;
    Object_142BD3450_4* pLocal7 = (Object_142BD3450_4*)sub_0000000142CE4570(pLocal6);
    void* pLocal8 = sub_0000000142CEF4F0(pLocal6);
    for (; pLocal7 != pLocal8; pLocal7 = (Object_142BD3450_4*)(&pLocal7->n08))
    {
        void* pLocal9 = pLocal7;
        Un_ZoneScoped tLocal10;
        ZoneScoped((Object_14033A3B0*)((void*)&tLocal10), g_00000001479C0668, 1);
        sub_00000001414AFCB0(pLocal2, Object_142BB6070(pLocal9));
        sub_000000014033AAB0((void*)&tLocal10);
        void* pLocal11 = &((Object_142BD3450_6*)sub_0000000142CA89C0(pLocal9))->n60;
        unsigned long long nLocal12 = (unsigned long long)sub_0000000142CE4610(pLocal11);
        void* pLocal13 = sub_0000000142CEF5C0(pLocal11);
        for (; (void*)nLocal12 != pLocal13; ++nLocal12)
        {
            unsigned char nLocal14 = ((Object_142BD3450_7*)nLocal12)->n00;
            if (nLocal14)
            {
                sub_0000000142C5C5F0(pArg2, ((Object_142BD3450_8*)sub_0000000142CA9B70((Object_142BD3450_2*)&tLocal4))->n00);
            }
            else
            {
                sub_0000000142C30A20(pArg2, ((Object_142BD3450_8*)sub_0000000142CA9B70((Object_142BD3450_2*)&tLocal4))->n00);
            }
            sub_0000000142CAAA60((Object_142BD3450_2*)&tLocal4);
        }
        __m128 nLocal15 = ((Object_142BD3450_6*)sub_0000000142CA89C0(pLocal9))->n40;
        __m128 nLocal16 = *(__m128*)((char*)&tLocal5.v + 16);
        __m128 nLocal17 = sub_0000000141123480((Object_141123480*)(&nLocal16), (Object_141123480_1*)(&nLocal15));
        *(__m128*)((char*)&tLocal5.v + 16) = nLocal17;
        __m128 nLocal18 = ((Object_142BD3450_6*)sub_0000000142CA89C0(pLocal9))->n50;
        __m128 nLocal19 = *(__m128*)((char*)&tLocal5.v + 0);
        __m128 nLocal20 = sub_0000000141123440((Object_141123440*)(&nLocal19), (Object_141123440_1*)(&nLocal18));
        *(__m128*)((char*)&tLocal5.v + 0) = nLocal20;
    }
    sub_0000000142CE8FA0(pArg3);
    __m128 nLocal21 = *(__m128*)((char*)&tLocal5.v + 0);
    Un_sub_000000014046D230 tLocal22;
    Object_142BD3450_9 tLocal23;
    tLocal23 = *(Object_142BD3450_9*)sub_000000014046D230((Object_14046D230_2*)((void*)&tLocal22), &nLocal21);
    __m128 nLocal24 = *(__m128*)((char*)&tLocal5.v + 16);
    Un_sub_000000014046D230 tLocal25;
    Object_142BD3450_9 tLocal26;
    tLocal26 = *(Object_142BD3450_9*)sub_000000014046D230((Object_14046D230_2*)((void*)&tLocal25), &nLocal24);
    sub_0000000142C58010(pArg1, &tLocal26, &tLocal23);
    sub_000000014033AAB0((void*)&tLocal1);
    return pArg1;
}
