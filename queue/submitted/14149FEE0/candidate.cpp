// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14033A3B0;
struct Object_14046CD30;
struct Object_14149FC30;
struct Object_1414A1450;
struct Object_1414A1450_1;
struct Object_14149FEE0;
struct Object_14149FEE0_1;
struct Object_14149FEE0_2;
struct Object_14149FEE0_3;
struct Object_14149FEE0_4;
struct Object_14149FEE0_5;
struct Object_14149FEE0
{
    void* _unk0x00[2];
};
struct Object_14149FEE0_1
{
    Object_14149FEE0_1() = default; Object_14149FEE0_1(int);
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    int _unk0x08;
};
struct Object_14149FEE0_2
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
struct Object_14149FEE0_3
{
    __m128 n00;                         // 0x00
};
struct Object_14149FEE0_4
{
    void* p00;                          // 0x00
};
struct Object_14149FEE0_5
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145F47460;   // 0x0000000145F47460
extern char g_0000000145F58C80[];   // 0x0000000145F58C80
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014046CD30(Object_14046CD30*);   // 0x000000014046CD30
__m128 sub_000000014046D1B0(__m128, __m128);   // 0x000000014046D1B0
// iblis: differs a struct is passed by value
__m128 sub_00000001406EA9F0(__m128, __m128);   // 0x00000001406EA9F0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123820(float, __m128);   // 0x0000000141123820
// iblis: differs a struct is passed by value
bool sub_000000014149FC30(Object_14149FC30*, void*, void*, unsigned char);   // 0x000000014149FC30
void* sub_00000001414A1450(Object_1414A1450*, Object_1414A1450_1*, int);   // 0x00000001414A1450

namespace D2PhysicsManager { unsigned char RayCastToFloor(void* pArg1, Object_14149FEE0_3* pArg2, Object_14149FEE0_5* pArg3); }
// 0x000000014149FEE0
unsigned char D2PhysicsManager::RayCastToFloor(void* pArg1, Object_14149FEE0_3* pArg2, Object_14149FEE0_5* pArg3)
{
    Object_14149FEE0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145F58C80, 1);
    float fLocal2 = 0.0f;
    Object_14149FEE0_1 tLocal3;
    tLocal3.f00 = 5000.0f;
    Object_14149FEE0_2 tLocal4;
    sub_000000014046CD30((Object_14046CD30*)(&tLocal4));
    tLocal4.f50 = 0.0f;
    __m128 nLocal5 = sub_0000000141123820(5000.0f, g_0000000145F47460);
    __m128 nLocal6 = sub_000000014046D1B0(pArg2->n00, nLocal5);
    tLocal4.n00 = nLocal6;
    __m128 nLocal7 = sub_0000000141123820(5000.0f, g_0000000145F47460);
    __m128 nLocal8 = sub_00000001406EA9F0(pArg2->n00, nLocal7);
    tLocal4.n10 = nLocal8;
    tLocal4.p58 = ((Object_14149FEE0_4*)sub_00000001414A1450((Object_1414A1450*)pArg1, (Object_1414A1450_1*)(&tLocal3.n04), 7))->p00;
    unsigned char nLocal9 = (unsigned char)sub_000000014149FC30((Object_14149FC30*)pArg1, &tLocal4.n80, &tLocal4, 0);
    if (nLocal9)
    {
        pArg3->n00 = tLocal4.n80;
    }
    unsigned char nLocal10 = nLocal9;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal10;
}
