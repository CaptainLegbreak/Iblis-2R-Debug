// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1406895F0;
struct Object_142C2BAE0;
struct Object_142C2BAE0_1;
struct alignas(8) Object_142C2BAE0
{
    void* _unk0x00[9];
    int _unk0x48;
    float f4C;                          // 0x4C
    unsigned char n50;                  // 0x50
    unsigned char n51;                  // 0x51
    unsigned char n52;                  // 0x52
    unsigned char _unk0x53;
    float f54;                          // 0x54
    float f58;                          // 0x58
    float f5C;                          // 0x5C
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    float f6C;                          // 0x6C
    float f70;                          // 0x70
    float f74;                          // 0x74
    float f78;                          // 0x78
    float f7C;                          // 0x7C
    float f80;                          // 0x80
    float f84;                          // 0x84
    float f88;                          // 0x88
    float f8C;                          // 0x8C
    unsigned char n90;                  // 0x90
    unsigned char n91;                  // 0x91
    unsigned char n92;                  // 0x92
    unsigned char _unk0x93;
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_142C2BAE0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_00000001406895F0(Object_1406895F0*);   // 0x00000001406895F0
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_0000000142CF4C00(void*, void*);   // 0x0000000142CF4C00

// 0x0000000142C2BAE0
void* sub_0000000142C2BAE0(Object_142C2BAE0_1* pArg1, int nArg2)
{
    Object_142C2BAE0 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 76);
    tLocal1.f4C = 1.0f;
    tLocal1.n50 = 0;
    tLocal1.n51 = 0;
    tLocal1.n52 = 0;
    tLocal1.f54 = 0.300000012f;
    tLocal1.f58 = 0.300000012f;
    tLocal1.f5C = 0.300000012f;
    tLocal1.f60 = 1.0f;
    tLocal1.f64 = 1.5f;
    tLocal1.f68 = 2.0f;
    tLocal1.f6C = 0.300000012f;
    tLocal1.f70 = 0.300000012f;
    tLocal1.f74 = 0.300000012f;
    tLocal1.f78 = 1.0f;
    tLocal1.f7C = 1.5f;
    tLocal1.f80 = 2.0f;
    tLocal1.f84 = 0.300000012f;
    tLocal1.f88 = 0.324999988f;
    tLocal1.f8C = 1.0f;
    tLocal1.n90 = 0;
    tLocal1.n91 = 0;
    tLocal1.n92 = 0;
    tLocal1.n94 = sub_000000014066A710((void*)"");
    tLocal1.n98 = sub_000000014066A710((void*)"");
    tLocal1.n9C = sub_000000014066A710((void*)"");
    void* pLocal2 = &pArg1->n48;
    sub_0000000142CF4C00(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001406895F0((Object_1406895F0*)(&pArg1->n48));
}
