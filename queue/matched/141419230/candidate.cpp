// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14141F7A0_1;
struct Object_141419230;
struct Object_141419230_1;
struct Object_141419230_2;
struct Object_141419230_3;
struct Object_141419230_4;
struct Object_141419230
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
    unsigned short n80;                 // 0x80
    char _unk0x82[0x2];
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    unsigned char n90;                  // 0x90
    char _unk0x91[0x53];
    float fE4;                          // 0xE4
    float fE8;                          // 0xE8
    int nEC;                            // 0xEC
    int nF0;                            // 0xF0
};
struct Object_141419230_1
{
    long long _unk0x00[2];
};
struct Object_141419230_2
{
    unsigned int n00;                   // 0x00
};
struct Object_141419230_3
{
    int _unk0x00[21];
};
struct Object_141419230_4
{
    int _unk0x00[29];
};

extern char g_00000001499F5678[];   // 0x00000001499F5678
// iblis: differs only its bytes are used here
extern unsigned char g_000000014AA5ADDD;   // 0x000000014AA5ADDD
extern char g_000000014AA75660[];   // 0x000000014AA75660
void sub_000000014141F7A0(Object_14141F7A0_1*, void*);   // 0x000000014141F7A0

// 0x0000000141419230
void sub_0000000141419230(Object_141419230_2* pArg1, int nArg2, int nArg3, void* pArg4, float fArg5, float fArg6, int nArg7, int nArg8)
{
    if (g_000000014AA5ADDD && pArg1)
    {
        Object_141419230 tLocal1;
        __stosb((unsigned char*)(&tLocal1), 0, 4);
        __stosb((unsigned char*)(&tLocal1.n04), 0, 16);
        *(Object_141419230_1*)(&tLocal1.n14) = *(Object_141419230_1*)g_00000001499F5678;
        *(Object_141419230_1*)(&tLocal1.n24) = *(Object_141419230_1*)g_00000001499F5678;
        *(Object_141419230_1*)(&tLocal1.n34) = *(Object_141419230_1*)g_00000001499F5678;
        *(Object_141419230_1*)(&tLocal1.n44) = *(Object_141419230_1*)g_00000001499F5678;
        tLocal1.n54 = 3;
        tLocal1.n58 = 0;
        tLocal1.n5C = 0;
        tLocal1.n60 = 0;
        tLocal1.n64 = 0;
        __stosb((unsigned char*)(&tLocal1.n68), 0, 16);
        tLocal1.n00 = 0;
        tLocal1.n80 = (unsigned short)(pArg1->n00 >> 4 & 0xFFFFFFF);
        tLocal1.n84 = pArg1->n00 & 15;
        tLocal1.n88 = nArg2;
        tLocal1.n8C = nArg3;
        *(Object_141419230_3*)(&tLocal1.n90) = *(Object_141419230_3*)pArg4;
        tLocal1.fE4 = fArg5;
        tLocal1.fE8 = fArg6;
        tLocal1.nEC = nArg7;
        tLocal1.nF0 = nArg8;
        *(Object_141419230_4*)(&tLocal1.n04) = *(Object_141419230_4*)(&tLocal1.n80);
        sub_000000014141F7A0((Object_14141F7A0_1*)g_000000014AA75660, &tLocal1);
    }
}
