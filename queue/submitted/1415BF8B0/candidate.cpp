// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1415BF8B0;
struct Object_1415BF8B0_1;
struct Object_1415BF8B0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
};
struct Object_1415BF8B0_1
{
    long long _unk0x00[2];
};

void* sub_00000001415C03A0(void*, void*, void*, unsigned char);   // 0x00000001415C03A0

// 0x00000001415BF8B0
void sub_00000001415BF8B0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1415BF8B0 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 1);
    *(Object_1415BF8B0_1*)(&tLocal1.n10) = *(Object_1415BF8B0_1*)pArg3;
    *(Object_1415BF8B0_1*)(&tLocal1.n20) = *(Object_1415BF8B0_1*)pArg2;
    sub_00000001415C03A0(&tLocal1.n01, &tLocal1.n20, &tLocal1.n10, tLocal1.n00);
}
