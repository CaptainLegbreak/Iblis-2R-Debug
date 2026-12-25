// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14040DB70;
struct sub_000000014040D6D0_Value;
struct Object_14040DFB0;
struct Object_14040DFB0_1;
struct Object_14040DFB0_2;
struct Object_14040DFB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x9F];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                  // 0xD0
    unsigned char nD1;                  // 0xD1
    char _unk0xD2[0x2];
    int nD4;                            // 0xD4
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xF];
    unsigned char n108;                 // 0x108
    char _unk0x109[0xF];
    unsigned char n118;                 // 0x118
    char _unk0x119[0xF];
    unsigned char n128;                 // 0x128
    char _unk0x129[0xF];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x3];
    unsigned char n13C;                 // 0x13C
    char _unk0x13D[0x7];
    unsigned char n144;                 // 0x144
};
struct Object_14040DFB0_1
{
    void* _unk0x00[20];
};
struct Object_14040DFB0_2
{
    void* _unk0x00[2];
};

extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs only its bytes are used here
extern char g_000000014ABD01F0[];   // 0x000000014ABD01F0
extern char g_000000014ABD0200[];   // 0x000000014ABD0200
extern unsigned char g_000000014ABD0210;   // 0x000000014ABD0210
extern unsigned char g_000000014ABD0211;   // 0x000000014ABD0211
extern int g_000000014ABD0214;   // 0x000000014ABD0214
extern char g_000000014ABD0218[];   // 0x000000014ABD0218
extern char g_000000014ABD0228[];   // 0x000000014ABD0228
extern char g_000000014ABD0238[];   // 0x000000014ABD0238
// iblis: differs only its bytes are used here
extern char g_000000014ABD0248[];   // 0x000000014ABD0248
// iblis: differs only its bytes are used here
extern char g_000000014ABD0258[];   // 0x000000014ABD0258
extern char g_000000014ABD0268[];   // 0x000000014ABD0268
bool sub_0000000140336790();   // 0x0000000140336790
sub_000000014040D6D0_Value* sub_000000014040D6D0(sub_000000014040D6D0_Value*);   // 0x000000014040D6D0
void* sub_000000014040DB70(Object_14040DB70*);   // 0x000000014040DB70

// 0x000000014040DFB0
void* sub_000000014040DFB0(Object_14040DFB0* pArg1)
{
    sub_000000014040DB70((Object_14040DB70*)(&pArg1->n00));
    pArg1->nA0 = 0;
    pArg1->nA4 = 1;
    pArg1->nA8 = 2;
    pArg1->nAC = 8;
    sub_000000014040D6D0((sub_000000014040D6D0_Value*)(&pArg1->nB0));
    sub_000000014040D6D0((sub_000000014040D6D0_Value*)(&pArg1->nC0));
    pArg1->n138 = 1;
    __stosb((unsigned char*)(&pArg1->n13C), 0, 8);
    *(Object_14040DFB0_1*)pArg1 = *(Object_14040DFB0_1*)g_000000014ABD0140;
    *(Object_14040DFB0_2*)(&pArg1->nB0) = *(Object_14040DFB0_2*)g_000000014ABD01F0;
    *(Object_14040DFB0_2*)(&pArg1->nC0) = *(Object_14040DFB0_2*)g_000000014ABD0200;
    pArg1->nD0 = g_000000014ABD0210;
    pArg1->nD1 = g_000000014ABD0211;
    pArg1->nD4 = g_000000014ABD0214;
    *(Object_14040DFB0_2*)(&pArg1->nD8) = *(Object_14040DFB0_2*)g_000000014ABD0218;
    *(Object_14040DFB0_2*)(&pArg1->nE8) = *(Object_14040DFB0_2*)g_000000014ABD0228;
    *(Object_14040DFB0_2*)(&pArg1->nF8) = *(Object_14040DFB0_2*)g_000000014ABD0238;
    *(Object_14040DFB0_2*)(&pArg1->n108) = *(Object_14040DFB0_2*)g_000000014ABD0248;
    *(Object_14040DFB0_2*)(&pArg1->n118) = *(Object_14040DFB0_2*)g_000000014ABD0258;
    *(Object_14040DFB0_2*)(&pArg1->n128) = *(Object_14040DFB0_2*)g_000000014ABD0268;
    pArg1->n144 = (unsigned char)sub_0000000140336790();
    return pArg1;
}
