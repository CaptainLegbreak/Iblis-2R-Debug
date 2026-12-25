// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14108FAF0;
struct Object_1414EC0C0;
struct Object_1419C9510_1;
struct Object_1419C9650_1;
struct Object_1414E7CF0;
struct Object_1414E7CF0_1;
struct Object_1414E7CF0_2;
struct Object_1414E7CF0_3;
struct Object_1414E7CF0_4;
struct Object_1414E7CF0_4;
struct Object_14108FAF0
{
    Object_14108FAF0(void*);   // 0x000000014108FAF0
    Object_14108FAF0(const Object_14108FAF0&);
    void* _unk0x00[1];
};
struct Object_1414E7CF0
{
    int _unk0x00[3];
};
struct Object_1414E7CF0_1
{
    long long _unk0x00[2];
};
struct Object_1414E7CF0_2
{
    int _unk0x00[3];
};
struct Object_1414E7CF0_3
{
    char _unk0x00[0x4F];
    unsigned char n4F;                  // 0x4F
    char _unk0x50[0xA];
    unsigned short n5A;                 // 0x5A
    char _unk0x5C[0x4];
    __m128 n60;                         // 0x60
    __m128 n70;                         // 0x70
    __m128 n80;                         // 0x80
    unsigned char n90;                  // 0x90
};
struct Object_1414E7CF0_4
{
    long long _unk0x00[8];
};

__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void sub_0000000141035170(void*);   // 0x0000000141035170
__m128 sub_00000001413D59D0(void*);   // 0x00000001413D59D0
void sub_00000001414EC0C0(Object_1414EC0C0*, void*);   // 0x00000001414EC0C0
void sub_000000014185B6C0(void*, void*);   // 0x000000014185B6C0
bool sub_00000001419C9510(Object_14108FAF0, void*, Object_1419C9510_1*, int);   // 0x00000001419C9510
// iblis: differs an object is passed by value
bool sub_00000001419C9650(Object_14108FAF0, void*, Object_1419C9650_1*, int);   // 0x00000001419C9650
// iblis: differs an object is passed by value

// 0x00000001414E7CF0
void sub_00000001414E7CF0(Object_1414E7CF0_3* pArg1, void* pArg2)
{
    Object_1414E7CF0 tLocal1;
    sub_00000001419C9650(Object_14108FAF0(pArg2), (void*)"center", (Object_1419C9650_1*)(&tLocal1), 0);
    Object_1414E7CF0_1 tLocal2;
    sub_00000001419C9510(Object_14108FAF0(pArg2), (void*)"orientation", (Object_1419C9510_1*)(&tLocal2), 0);
    Object_1414E7CF0_2 tLocal3;
    sub_00000001419C9650(Object_14108FAF0(pArg2), (void*)"extents", (Object_1419C9650_1*)(&tLocal3), 0);
    __m128 nLocal4 = sub_000000014046D2F0(&tLocal1);
    pArg1->n60 = nLocal4;
    __m128 nLocal5 = sub_00000001413D59D0(&tLocal2);
    pArg1->n70 = nLocal5;
    __m128 nLocal6 = sub_000000014046D2F0(&tLocal3);
    pArg1->n80 = nLocal6;
    pArg1->n4F = 2;
    pArg1->n5A = 3;
    Object_1414E7CF0_4 tLocal7 = {};
    *(Object_1414E7CF0_4*)(&pArg1->n90) = tLocal7;
    __m128 nLocal8 = pArg1->n80;
    sub_000000014185B6C0(&pArg1->n90, &nLocal8);
    sub_00000001414EC0C0((Object_1414EC0C0*)(&pArg1->n90), (void*)"PhysicsBoxDefinition");
    sub_0000000141035170(pArg2);
}
