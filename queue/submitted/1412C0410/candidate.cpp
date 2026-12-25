// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1412C0410;
struct Object_1412C0410
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x83];
    float f84;                          // 0x84
    float f88;                          // 0x88
    char _unk0x8C[0x4];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x37];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x3];
    int nF4;                            // 0xF4
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x83];
    float f17C;                         // 0x17C
    float f180;                         // 0x180
};

void* sub_000000014052F080(void*);   // 0x000000014052F080
float sub_0000000141061040(void*);   // 0x0000000141061040
void sub_00000001412B00B0(void*);   // 0x00000001412B00B0
struct Zero_1412C0410_0 { char a00[132]; };
struct Class_1412C0410
{
    Class_1412C0410();
    Zero_1412C0410_0 m0;
};

// 0x00000001412C0410
Class_1412C0410::Class_1412C0410()
    : m0()
{
    sub_0000000141061040(&((Object_1412C0410*)this)->n00);
    ((Object_1412C0410*)this)->f84 = 0.25f;
    ((Object_1412C0410*)this)->f88 = 0.25f;
    sub_00000001412B00B0(&((Object_1412C0410*)this)->n90);
    sub_000000014052F080(&((Object_1412C0410*)this)->nB8);
    ((Object_1412C0410*)this)->nF0 = 1;
    ((Object_1412C0410*)this)->nF4 = -1;
    __stosb((unsigned char*)(&((Object_1412C0410*)this)->nF8), 0, 132);
    sub_0000000141061040(&((Object_1412C0410*)this)->nF8);
    ((Object_1412C0410*)this)->f17C = 0.25f;
    ((Object_1412C0410*)this)->f180 = 0.25f;
}
