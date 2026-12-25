#include <xmmintrin.h>
struct Arg_1418D70C0 { unsigned char n00; char _unk0x01[0xF]; float f10; char _unk0x14[0xC]; float f20; };
struct Object_1418D70C0 { void* w; int n08; __m128 n10; };
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
// 0x00000001418D70C0
void sub_00000001418D70C0(Object_1418D70C0* pArg1, Arg_1418D70C0* pArg2)
{
    pArg1->w = &pArg2->n00;
    pArg1->n08 = 3;
    pArg1->n10 = sub_0000000141123A60(0.032808397f);
}
