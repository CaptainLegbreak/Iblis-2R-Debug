// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_1419C9650_1;
struct Object_1414E7C20;
struct Object_1414E7C20_1;
struct Object_1414E7C20
{
    long long _unk0x00[2];
};
struct Object_1414E7C20_1
{
    char _unk0x00[0x4F];
    unsigned char n4F;                  // 0x4F
    char _unk0x50[0xA];
    unsigned short n5A;                 // 0x5A
    char _unk0x5C[0x4];
    __m128 n60;                         // 0x60
    unsigned char n70;                  // 0x70
};

__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
bool sub_000000014144B740(void*, void*, void*, int);   // 0x000000014144B740
bool sub_00000001419C9650(void*, void*, Object_1419C9650_1*, int);   // 0x00000001419C9650

// 0x00000001414E7C20
void sub_00000001414E7C20(Object_1414E7C20_1* pArg1, void* pArg2)
{
    void* pLocal2;
    void* pLocal1 = &pLocal2;
    Object_1414E7C20 tLocal3;
    sub_00000001419C9650(sub_000000014108FAF0(pLocal1, pArg2), (void*)"center", (Object_1419C9650_1*)(&tLocal3), 0);
    sub_000000014144B740(pArg2, (void*)"radius", &pArg1->n70, 0);
    __m128 nLocal4 = sub_000000014046D2F0(&tLocal3);
    pArg1->n60 = nLocal4;
    pArg1->n4F = 0;
    pArg1->n5A = 1;
    sub_0000000141035170(pArg2);
}
