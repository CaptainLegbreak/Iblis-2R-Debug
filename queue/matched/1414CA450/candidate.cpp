// The code of 0x00000001414C9A30 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct D2PhysicsPartialRagdollSkeleton;
struct Object_1408A61C0;
struct Object_1408A61C0_1;
struct Object_1411179F0;
struct Object_1415454E0;
struct Object_1415454E0_1;
struct Object_141545E00;
struct Object_1414CA450;
struct Object_1414CA450_1;
struct Object_1414CA450_2;
struct Object_1414CA450_3;
struct Object_1414CA450_4;
struct Object_1414CA450
{
    Object_1414CA450_4* p00;            // 0x00
    Object_1414CA450_1* p08;            // 0x08
    float f10;                          // 0x10
};
struct Object_1414CA450_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_1414CA450_2
{
    int _unk0x00[3];
};
struct Object_1414CA450_3
{
    int _unk0x00[3];
};
struct Object_1414CA450_4
{
    char _unk0x00[0x17B0];
    __m128 n17B0;                       // 0x17B0
    float f17C0;                        // 0x17C0
};

struct Class_141545E00
{
    Object_1414CA450_2 sub_0000000141545E00();   // 0x0000000141545E00
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
Object_1414CA450_2 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void* sub_00000001408A61C0(Object_1408A61C0*, Object_1408A61C0_1*);   // 0x00000001408A61C0
void* sub_00000001411179F0(Object_1411179F0*, float);   // 0x00000001411179F0
void* sub_00000001413844A0(void*);   // 0x00000001413844A0
void sub_00000001415454E0(Object_1415454E0*, Object_1415454E0_1*);   // 0x00000001415454E0
// iblis: differs the object is seen here through a placeholder type of this unit
void Step_141545670(D2PhysicsPartialRagdollSkeleton*, float);   // 0x0000000141545670
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142D09F60(Object_1414CA450_2, void*, void*);   // 0x0000000142D09F60
// iblis: differs a struct is passed by value

// 0x00000001414CA450
bool sub_00000001414CA450(Object_1414CA450* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_00000001413844A0(&pArg1->p08->nB8);
    Object_1414CA450_3 tLocal2;
    float fLocal3;
    sub_0000000142D09F60(((Class_141545E00*)pLocal1)->sub_0000000141545E00(), &tLocal2, &fLocal3);
    sub_00000001411179F0((Object_1411179F0*)(&tLocal2), fLocal3 * pArg1->p00->f17C0);
    __m128 nLocal4 = pArg1->p00->n17B0;
    sub_00000001408A61C0((Object_1408A61C0*)(&tLocal2), (Object_1408A61C0_1*)&(const Object_1414CA450_2&)sub_000000014046D230(&nLocal4));
    void* pLocal5 = sub_00000001413844A0(&pArg1->p08->nB8);
    __m128 nLocal6 = sub_000000014046D2F0(&tLocal2);
    __m128 nLocal7 = nLocal6;
    sub_00000001415454E0((Object_1415454E0*)pLocal5, (Object_1415454E0_1*)(&nLocal7));
    void* pLocal8 = sub_00000001413844A0(&pArg1->p08->nB8);
    float fLocal9 = pArg1->f10;
    Step_141545670((D2PhysicsPartialRagdollSkeleton*)pLocal8, fLocal9);
    return true;
}
