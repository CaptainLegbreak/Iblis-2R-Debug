// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14141F7A0_1;
struct Object_141419030;
struct Object_141419030_1;
struct Object_141419030_2;
struct Object_141419030_3;
struct Object_141419030_4;
struct Object_141419030
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    unsigned char n24;                  // 0x24
    char _unk0x25[0xF];
    unsigned char n34;                  // 0x34
    char _unk0x35[0xF];
    unsigned char n44;                  // 0x44
    char _unk0x45[0xF];
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x3];
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    unsigned char n68;                  // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x13];
    unsigned char n94;                  // 0x94
    char _unk0x95[0x13];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x13];
    unsigned char nBC;                  // 0xBC
    char _unk0xBD[0x13];
    int nD0;                            // 0xD0
};
struct Object_141419030_1
{
    long long _unk0x00[2];
};
struct Object_141419030_2
{
    int _unk0x00[5];
};
struct Object_141419030_3
{
    int _unk0x00[5];
};
struct Object_141419030_4
{
    int _unk0x00[21];
};

extern char g_00000001499F5678[];   // 0x00000001499F5678
// iblis: differs only its bytes are used here
extern unsigned char g_000000014AA5ADDD;   // 0x000000014AA5ADDD
extern char g_000000014AA75660[];   // 0x000000014AA75660
void sub_000000014141F7A0(Object_14141F7A0_1*, void*);   // 0x000000014141F7A0

// 0x0000000141419030
void sub_0000000141419030(void* pArg1, int nArg2)
{
    if (g_000000014AA5ADDD)
    {
        Object_141419030 tLocal1;
        __stosb((unsigned char*)(&tLocal1), 0, 4);
        __stosb((unsigned char*)(&tLocal1.n04), 0, 16);
        *(Object_141419030_1*)(&tLocal1.n14) = *(Object_141419030_1*)g_00000001499F5678;
        *(Object_141419030_1*)(&tLocal1.n24) = *(Object_141419030_1*)g_00000001499F5678;
        *(Object_141419030_1*)(&tLocal1.n34) = *(Object_141419030_1*)g_00000001499F5678;
        *(Object_141419030_1*)(&tLocal1.n44) = *(Object_141419030_1*)g_00000001499F5678;
        tLocal1.n54 = 3;
        tLocal1.n58 = 0;
        tLocal1.n5C = 0;
        tLocal1.n60 = 0;
        tLocal1.n64 = 0;
        __stosb((unsigned char*)(&tLocal1.n68), 0, 16);
        tLocal1.n00 = 1;
        *(Object_141419030_2*)(&tLocal1.n80) = *(Object_141419030_2*)(&((Object_141419030_3*)pArg1)[0]);
        *(Object_141419030_2*)(&tLocal1.n94) = *(Object_141419030_2*)(&((Object_141419030_3*)pArg1)[1]);
        *(Object_141419030_2*)(&tLocal1.nA8) = *(Object_141419030_2*)(&((Object_141419030_3*)pArg1)[2]);
        *(Object_141419030_2*)(&tLocal1.nBC) = *(Object_141419030_2*)(&((Object_141419030_3*)pArg1)[3]);
        tLocal1.nD0 = nArg2;
        *(Object_141419030_4*)(&tLocal1.n04) = *(Object_141419030_4*)(&tLocal1.n80);
        sub_000000014141F7A0((Object_14141F7A0_1*)g_000000014AA75660, &tLocal1);
    }
}
