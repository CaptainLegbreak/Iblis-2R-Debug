#include <xmmintrin.h>
struct Arg_1418D7000 { unsigned char n00; char _unk0x01[0xF]; float f10; char _unk0x14[0xC]; float f20; };
struct Object_1418D7000 { void* w; int n08; __m128 n10; };
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
// 0x00000001418D7000
void sub_00000001418D7000(Object_1418D7000* pArg1, Arg_1418D7000* pArg2)
{
    pArg1->w = &pArg2->n00;
    pArg1->n08 = 2;
    pArg1->n10 = sub_0000000141123A60(pArg2->f20);
}
