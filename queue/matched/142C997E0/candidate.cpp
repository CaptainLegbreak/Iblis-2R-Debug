// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141061AC0;
struct Object_142C94EC0;
struct Object_142C997E0;
struct Object_142C997E0_1;
struct Object_142C997E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xDF];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x5F];
    unsigned char n140;                 // 0x140
    char _unk0x141[0xF];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x1F];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x1F];
    int n190;                           // 0x190
    float f194;                         // 0x194
    int n198;                           // 0x198
    unsigned char n19C;                 // 0x19C
    char _unk0x19D[0x3];
    void* p1A0;                         // 0x1A0
    unsigned char n1A8;                 // 0x1A8
    unsigned char n1A9;                 // 0x1A9
    char _unk0x1AA[0x6];
    unsigned char n1B0;                 // 0x1B0
};
struct Object_142C997E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
};

int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_0000000141061AC0(Object_141061AC0*);   // 0x0000000141061AC0
void sub_0000000142C57C00(void*, void*, void*);   // 0x0000000142C57C00
void sub_0000000142C8AFB0(void*);   // 0x0000000142C8AFB0
void sub_0000000142C8D6A0(void*);   // 0x0000000142C8D6A0
void sub_0000000142C8D6F0(void*);   // 0x0000000142C8D6F0
void* sub_0000000142C94EC0(Object_142C94EC0*);   // 0x0000000142C94EC0

// 0x0000000142C997E0
void* sub_0000000142C997E0(Object_142C997E0* pArg1)
{
    sub_0000000142C94EC0((Object_142C94EC0*)(&pArg1->n00));
    sub_0000000141061AC0((Object_141061AC0*)(&pArg1->nE0));
    sub_0000000142C8AFB0(&pArg1->n140);
    sub_0000000142C8D6F0(&pArg1->n150);
    sub_0000000142C8D6A0(&pArg1->n170);
    pArg1->n190 = 2;
    pArg1->f194 = 0.0f;
    pArg1->n198 = sub_000000014066A710((void*)"");
    pArg1->n19C = 0;
    pArg1->p1A0 = 0;
    pArg1->n1A8 = 0;
    pArg1->n1A9 = 0;
    Object_142C997E0_1 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n10), 0, 32);
    tLocal1.n00 = 0;
    sub_0000000142C57C00(&pArg1->n1B0, &tLocal1, &tLocal1.n10);
    return pArg1;
}
