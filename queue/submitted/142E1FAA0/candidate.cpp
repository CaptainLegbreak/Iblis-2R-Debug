// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_142E1FAA0;
struct Object_142E1FAA0_1;
struct Object_142E1FAA0_2;
struct Object_142E1FAA0_3;
struct Object_142E1FAA0_4;
struct Object_142E1FAA0_5;
struct Object_142E1FAA0_6;
struct Object_142E1FAA0_7;
struct Object_142E1FAA0_8;
struct Object_142E1FAA0_8
{
    char _unk0x00[0x10];
};
struct Object_142E1FAA0_7
{
    char _unk0x00[0x10];
};
struct Object_142E1FAA0_6
{
    char _unk0x00[0x10];
};
struct Object_142E1FAA0_5
{
    char _unk0x00[0x10];
};
struct Object_142E1FAA0_4
{
    char _unk0x00[0x10];
};
struct Object_142E1FAA0_3
{
    char _unk0x00[0x10];
};
struct Object_142E1FAA0_2
{
    char _unk0x00[0x10];
};
struct Object_142E1FAA0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};
struct Object_142E1FAA0
{
    char _unk0x00[0x10];
};

void* sub_00000001414CD0E0(void*, void*);   // 0x00000001414CD0E0
void* sub_0000000141AF0D10(void*, void*, void*, void*, void*);   // 0x0000000141AF0D10
void* sub_0000000142E1FBE0(void*, void*);   // 0x0000000142E1FBE0

// 0x0000000142E1FAA0
void* sub_0000000142E1FAA0(void* pArg1, Object_142E1FAA0_1* pArg2)
{
    Object_142E1FAA0 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)pArg2;
    Object_142E1FAA0_2 tLocal2;
    sub_00000001414CD0E0(&tLocal2, &tLocal1);
    Object_142E1FAA0_3 tLocal3;
    *(Vector4*)(&tLocal3) = *(Vector4*)(&pArg2->n10);
    Object_142E1FAA0_4 tLocal4;
    sub_00000001414CD0E0(&tLocal4, &tLocal3);
    Object_142E1FAA0_5 tLocal5;
    *(Vector4*)(&tLocal5) = *(Vector4*)(&pArg2->n20);
    Object_142E1FAA0_6 tLocal6;
    sub_00000001414CD0E0(&tLocal6, &tLocal5);
    Object_142E1FAA0_7 tLocal7;
    *(Vector4*)(&tLocal7) = *(Vector4*)(&pArg2->n30);
    Object_142E1FAA0_8 tLocal8;
    sub_0000000142E1FBE0(&tLocal8, &tLocal7);
    sub_0000000141AF0D10(pArg1, &tLocal2, &tLocal4, &tLocal6, &tLocal8);
    return pArg1;
}
