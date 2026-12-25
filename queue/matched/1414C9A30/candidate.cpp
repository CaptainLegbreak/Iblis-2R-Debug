// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct D2PhysicsPartialRagdollSkeleton;
struct Object_1408A61C0;
struct Object_1408A61C0_1;
struct Object_1411179F0;
struct Object_1415521A0;
struct Object_1415521A0_1;
struct Object_141552280;
struct Object_1414C9A30;
struct Object_1414C9A30_1;
struct Object_1414C9A30_2;
struct Object_1414C9A30_3;
struct Object_1414C9A30_4;
struct Object_1414C9A30
{
    Object_1414C9A30_4* p00;            // 0x00
    Object_1414C9A30_1* p08;            // 0x08
    float f10;                          // 0x10
};
struct Object_1414C9A30_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1414C9A30_2
{
    int _unk0x00[3];
};
struct Object_1414C9A30_3
{
    int _unk0x00[3];
};
struct Object_1414C9A30_4
{
    char _unk0x00[0x17B0];
    __m128 n17B0;                       // 0x17B0
    float f17C0;                        // 0x17C0
};

struct Class_141552280
{
    Object_1414C9A30_2 sub_0000000141552280();   // 0x0000000141552280
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
Object_1414C9A30_2 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void* sub_00000001408A61C0(Object_1408A61C0*, Object_1408A61C0_1*);   // 0x00000001408A61C0
void* sub_00000001411179F0(Object_1411179F0*, float);   // 0x00000001411179F0
void* sub_00000001414C6150(void*);   // 0x00000001414C6150
void sub_00000001415521A0(Object_1415521A0*, Object_1415521A0_1*);   // 0x00000001415521A0
void Step(D2PhysicsPartialRagdollSkeleton*, float);   // 0x00000001415524E0
void sub_0000000142D09F60(Object_1414C9A30_2, void*, void*);   // 0x0000000142D09F60
// iblis: differs a struct is passed by value

// 0x00000001414C9A30
bool sub_00000001414C9A30(Object_1414C9A30* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_00000001414C6150(&pArg1->p08->n20);
    Object_1414C9A30_3 tLocal2;
    float fLocal3;
    sub_0000000142D09F60(((Class_141552280*)pLocal1)->sub_0000000141552280(), &tLocal2, &fLocal3);
    sub_00000001411179F0((Object_1411179F0*)(&tLocal2), fLocal3 * pArg1->p00->f17C0);
    __m128 nLocal4 = pArg1->p00->n17B0;
    sub_00000001408A61C0((Object_1408A61C0*)(&tLocal2), (Object_1408A61C0_1*)&(const Object_1414C9A30_2&)sub_000000014046D230(&nLocal4));
    void* pLocal5 = sub_00000001414C6150(&pArg1->p08->n20);
    __m128 nLocal6 = sub_000000014046D2F0(&tLocal2);
    __m128 nLocal7 = nLocal6;
    sub_00000001415521A0((Object_1415521A0*)pLocal5, (Object_1415521A0_1*)(&nLocal7));
    void* pLocal8 = sub_00000001414C6150(&pArg1->p08->n20);
    float fLocal9 = pArg1->f10;
    Step((D2PhysicsPartialRagdollSkeleton*)pLocal8, fLocal9);
    return true;
}
