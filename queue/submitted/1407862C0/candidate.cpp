// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140786290;
struct Object_1407862C0;
struct Object_1407862C0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0xFE];
    unsigned char n110;                 // 0x110
    char _unk0x111[0xF];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    unsigned char n122;                 // 0x122
    char _unk0x123[0x3];
    unsigned short n126;                // 0x126
    unsigned char n128;                 // 0x128
    char _unk0x129[0x17];
    unsigned char n140;                 // 0x140
    char _unk0x141[0xB7F];
    unsigned char nCC0;                 // 0xCC0
    char _unk0xCC1[0x3F];
    unsigned char nD00;                 // 0xD00
    char _unk0xD01[0xF];
    unsigned char nD10;                 // 0xD10
    char _unk0xD11[0xF];
    unsigned char nD20;                 // 0xD20
    char _unk0xD21[0x3F];
    unsigned char nD60;                 // 0xD60
    char _unk0xD61[0x3F];
    int nDA0;                           // 0xDA0
    unsigned char nDA4;                 // 0xDA4
    char _unk0xDA5[0xF];
    unsigned char nDB4;                 // 0xDB4
    char _unk0xDB5[0x1F];
    unsigned char nDD4;                 // 0xDD4
    char _unk0xDD5[0xF];
    unsigned char nDE4;                 // 0xDE4
    char _unk0xDE5[0x3];
    unsigned char nDE8;                 // 0xDE8
    char _unk0xDE9[0x7];
    unsigned char nDF0;                 // 0xDF0
    char _unk0xDF1[0x2];
    unsigned char nDF3;                 // 0xDF3
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000140786290(Object_140786290*);   // 0x0000000140786290
void* sub_0000000140786540(void*);   // 0x0000000140786540

// 0x00000001407862C0
void* sub_00000001407862C0(Object_1407862C0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = 0;
    pArg1->n10 = *(unsigned char*)gszEmptyAssertText;
    __stosb((unsigned char*)(&pArg1->n11), 0, 255);
    __stosb((unsigned char*)(&pArg1->n110), 0, 16);
    pArg1->n120 = 0;
    pArg1->n121 = 0;
    sub_0000000140786290((Object_140786290*)(&pArg1->n122));
    pArg1->n126 = 0;
    pArg1->n128 = 0;
    VectorConstructorIterator(&pArg1->n140, 184, 16, (void(*)(void*))sub_000000014052EE80);
    __stosb((unsigned char*)(&pArg1->nCC0), 0, 64);
    __stosb((unsigned char*)(&pArg1->nD00), 0, 16);
    __stosb((unsigned char*)(&pArg1->nD10), 0, 16);
    __stosb((unsigned char*)(&pArg1->nD20), 0, 64);
    __stosb((unsigned char*)(&pArg1->nD60), 0, 64);
    pArg1->nDA0 = 0;
    __stosb((unsigned char*)(&pArg1->nDA4), 0, 16);
    __stosb((unsigned char*)(&pArg1->nDB4), 0, 32);
    __stosb((unsigned char*)(&pArg1->nDD4), 0, 16);
    __stosb((unsigned char*)(&pArg1->nDE4), 0, 4);
    __stosb((unsigned char*)(&pArg1->nDE8), 0, 8);
    sub_0000000140786540(&pArg1->nDE8);
    __stosb((unsigned char*)(&pArg1->nDF0), 0, 3);
    pArg1->nDF3 = 0;
    return pArg1;
}
