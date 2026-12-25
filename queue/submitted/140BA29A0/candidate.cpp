// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140BA29A0;
struct Object_140BA29A0
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x1F];
    int n98;                            // 0x98
    unsigned char n9C;                  // 0x9C
    char _unk0x9D[0xB];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0xB];
    unsigned char nB4;                  // 0xB4
    char _unk0xB5[0xB];
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    unsigned char nD0;                  // 0xD0
};

void* sub_0000000140945410(void*);   // 0x0000000140945410
void sub_0000000140BA27A0(void*);   // 0x0000000140BA27A0
struct Zero_140BA29A0_0 { char a00[12]; };
struct Class_140BA29A0
{
    Class_140BA29A0();
    Zero_140BA29A0_0 m0;
};

// 0x0000000140BA29A0
Class_140BA29A0::Class_140BA29A0()
    : m0()
{
    __stosb((unsigned char*)(&((Object_140BA29A0*)this)->n0C), 0, 12);
    __stosb((unsigned char*)(&((Object_140BA29A0*)this)->n18), 0, 12);
    ((Object_140BA29A0*)this)->n24 = 0;
    ((Object_140BA29A0*)this)->n28 = 0;
    sub_0000000140945410(&((Object_140BA29A0*)this)->n30);
    __stosb((unsigned char*)(&((Object_140BA29A0*)this)->n48), 0, 12);
    sub_0000000140945410(&((Object_140BA29A0*)this)->n58);
    ((Object_140BA29A0*)this)->n70 = 0;
    sub_0000000140BA27A0(&((Object_140BA29A0*)this)->n78);
    ((Object_140BA29A0*)this)->n98 = 0;
    __stosb((unsigned char*)(&((Object_140BA29A0*)this)->n9C), 0, 12);
    __stosb((unsigned char*)(&((Object_140BA29A0*)this)->nA8), 0, 12);
    __stosb((unsigned char*)(&((Object_140BA29A0*)this)->nB4), 0, 12);
    ((Object_140BA29A0*)this)->nC0 = -1;
    ((Object_140BA29A0*)this)->nC4 = 1;
    ((Object_140BA29A0*)this)->nC8 = 1;
    ((Object_140BA29A0*)this)->nCC = 1;
    ((Object_140BA29A0*)this)->nD0 = 0;
}
