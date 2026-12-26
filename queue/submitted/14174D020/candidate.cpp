// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1411230B0;
struct Object_14174D020;
struct Object_14174D020_1;
struct Object_14174D020
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    float f20;                          // 0x20
    int _unk0x24;
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    float f38;                          // 0x38
    int _unk0x3C;
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    float f50;                          // 0x50
    int _unk0x54;
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[1];
};
struct Object_14174D020_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001411230B0(Object_1411230B0*);   // 0x00000001411230B0
void* sub_0000000141798730(void*, void*);   // 0x0000000141798730

// 0x000000014174D020
void* sub_000000014174D020(Object_14174D020_1* pArg1, int nArg2)
{
    Object_14174D020 tLocal1;
    tLocal1.f08 = 0.0f;
    __stosb((unsigned char*)(&tLocal1.n10), 0, 8);
    __stosb((unsigned char*)(&tLocal1.n18), 0, 8);
    tLocal1.f20 = 0.0f;
    __stosb((unsigned char*)(&tLocal1.n28), 0, 8);
    __stosb((unsigned char*)(&tLocal1.n30), 0, 8);
    tLocal1.f38 = 0.0f;
    __stosb((unsigned char*)(&tLocal1.n40), 0, 8);
    __stosb((unsigned char*)(&tLocal1.n48), 0, 8);
    tLocal1.f50 = 0.0f;
    __stosb((unsigned char*)(&tLocal1.n58), 0, 8);
    __stosb((unsigned char*)(&tLocal1.n60), 0, 8);
    tLocal1.p00 = &pArg1->n48;
    sub_0000000141798730(tLocal1.p00, &tLocal1.f08);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001411230B0((Object_1411230B0*)(&pArg1->n48));
}
