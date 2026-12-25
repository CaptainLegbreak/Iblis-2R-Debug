// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_14046D230_2;
struct Object_141420670_1;
struct Object_14146C330;
struct Object_14146C330_1;
struct Object_14146C330_2;
struct Object_14146C330_3;
struct Object_14146C330_2;
struct Object_14146C330_5;
struct Object_14146C330
{
    Object_14146C330() = default; Object_14146C330(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_14146C330_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14146C330_2
{
    int _unk0x00[3];
};
struct Object_14146C330_3
{
    void* _unk0x00[2];
};
struct Object_14146C330_5
{
    void* _unk0x00[2];
};

void sub_00000001403F3110(int*, int*);   // 0x00000001403F3110
void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void* sub_0000000141420360(int, int);   // 0x0000000141420360
void* sub_0000000141420670(Object_141420670_1*, void*, void*, unsigned char);   // 0x0000000141420670
__m128 sub_0000000141420710(void*, float);   // 0x0000000141420710
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001416CC9D0();   // 0x00000001416CC9D0

// 0x000000014146C330
void* sub_000000014146C330(void* pArg1, void* pArg2, Object_14146C330_1* pArg3)
{
    Object_14146C330 tLocal1;
    tLocal1.n00 = pArg3->n00;
    tLocal1.n04 = pArg3->n04;
    void* pLocal2;
    if (!sub_00000001416CC9D0())
    {
        sub_00000001403F3110((int*)(&tLocal1), &tLocal1.n04);
        tLocal1.f08 = (float)tLocal1.n00;
        tLocal1.f0C = (float)tLocal1.n04;
        pLocal2 = (void*)(*(long long*)((char*)&tLocal1 + 8));
    }
    else
    {
        void* pLocal3 = sub_0000000141420360(tLocal1.n00, tLocal1.n04);
        pLocal2 = pLocal3;
    }
    Object_14146C330_3 tLocal4;
    Object_14146C330_2 tLocal5;
    tLocal5 = *(Object_14146C330_2*)sub_0000000141420670((Object_141420670_1*)(&tLocal4), pLocal2, 0, 1);
    __m128 nLocal6 = sub_000000014046D2F0(&tLocal5);
    __m128 nLocal7 = nLocal6;
    __m128 nLocal8 = sub_0000000141420710(&nLocal7, 0.600000024f);
    nLocal6 = nLocal8;
    __m128 nLocal9 = nLocal6;
    Object_14146C330_5 tLocal10;
    *(Object_14146C330_2*)pArg2 = *(Object_14146C330_2*)sub_000000014046D230((Object_14046D230_2*)(&tLocal10), &nLocal9);
    return pArg2;
}
