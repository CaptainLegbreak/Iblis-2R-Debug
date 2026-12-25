// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_142E8C650;
struct Object_142E8C650_1;
struct Object_142E8C650
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
};
struct Object_142E8C650_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};

__m128 sub_0000000142CE0970(void*);   // 0x0000000142CE0970

// 0x0000000142E8C650
void sub_0000000142E8C650(Object_142E8C650_1* pArg1, Object_142E8C650* pArg2)
{
    __m128 nLocal1 = sub_0000000142CE0970(&pArg2->n00);
    pArg1->n00 = nLocal1;
    __m128 nLocal2 = sub_0000000142CE0970(&pArg2->n10);
    pArg1->n10 = nLocal2;
    __m128 nLocal3 = sub_0000000142CE0970(&pArg2->n20);
    pArg1->n20 = nLocal3;
    __m128 nLocal4 = sub_0000000142CE0970(&pArg2->n30);
    pArg1->n30 = nLocal4;
    __m128 nLocal5 = sub_0000000142CE0970(&pArg2->n40);
    pArg1->n40 = nLocal5;
    __m128 nLocal6 = sub_0000000142CE0970(&pArg2->n50);
    pArg1->n50 = nLocal6;
}
