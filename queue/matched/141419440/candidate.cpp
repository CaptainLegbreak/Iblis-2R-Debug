#include "intrin.h"

struct Object_14141F7A0_1;
struct Object_141419440;
struct Object_141419440_1;
struct Object_141419440_2;
struct Object_141419440
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[1];
    int _unk0x10;
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    void* _unk0x18[1];
    int _unk0x20;
    unsigned char n24;                  // 0x24
    unsigned char _unk0x25;
    unsigned short _unk0x26;
    void* _unk0x28[1];
    int _unk0x30;
    unsigned char n34;                  // 0x34
    unsigned char _unk0x35;
    unsigned short _unk0x36;
    void* _unk0x38[1];
    int _unk0x40;
    unsigned char n44;                  // 0x44
    unsigned char _unk0x45;
    unsigned short _unk0x46;
    void* _unk0x48[1];
    int _unk0x50;
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    void* n68[2];
};
struct Object_141419440_1
{
    long long _unk0x00[2];
};
struct Object_141419440_2
{
    char _unk0x00[1];
};

extern char g_00000001499F5678[];   // 0x00000001499F5678
// iblis: differs only its bytes are used here
extern unsigned char g_000000014AA5ADDD;   // 0x000000014AA5ADDD
extern char g_000000014AA75660[];   // 0x000000014AA75660
void sub_000000014141F7A0(Object_14141F7A0_1*, void*);   // 0x000000014141F7A0

// 0x0000000141419440
void sub_0000000141419440(void* pArg1)
{
    if (g_000000014AA5ADDD)
    {
        Object_141419440 tLocal1;
        __stosb((unsigned char*)(&tLocal1), 0, 4);
        __stosb((unsigned char*)(&tLocal1.n04), 0, 16);
        *(Object_141419440_1*)(&tLocal1.n14) = *(Object_141419440_1*)g_00000001499F5678;
        *(Object_141419440_1*)(&tLocal1.n24) = *(Object_141419440_1*)g_00000001499F5678;
        *(Object_141419440_1*)(&tLocal1.n34) = *(Object_141419440_1*)g_00000001499F5678;
        *(Object_141419440_1*)(&tLocal1.n44) = *(Object_141419440_1*)g_00000001499F5678;
        tLocal1.n54 = 3;
        tLocal1.n58 = 0;
        tLocal1.n5C = 0;
        tLocal1.n60 = 0;
        tLocal1.n64 = 0;
        __stosb((unsigned char*)(&tLocal1.n68), 0, 16);
        tLocal1.n00 = 2;
        *(Object_141419440_1*)(&tLocal1.n04) = *(Object_141419440_1*)pArg1;
        sub_000000014141F7A0((Object_14141F7A0_1*)g_000000014AA75660, &tLocal1);
    }
}
