// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1413D2840;
struct Object_142A827E0;
struct Object_142A827E0_1;
struct Object_142A827E0
{
    char _unk0x00[0x9C];
    int n9C;                            // 0x9C
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    unsigned char nA8;                  // 0xA8
    unsigned char nA9;                  // 0xA9
    unsigned char nAA;                  // 0xAA
    unsigned char nAB;                  // 0xAB
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0x3];
    unsigned char nB0;                  // 0xB0
};
struct Object_142A827E0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D2840(Object_1413D2840*);   // 0x00000001413D2840
void sub_0000000142AB4400(void*, void*);   // 0x0000000142AB4400

// 0x0000000142A827E0
void* sub_0000000142A827E0(Object_142A827E0_1* pArg1, int nArg2)
{
    Object_142A827E0 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 155);
    tLocal1.n9C = 0;
    tLocal1.nA0 = 0;
    tLocal1.nA4 = 0;
    tLocal1.nA8 = 0;
    tLocal1.nA9 = 1;
    tLocal1.nAA = 255;
    tLocal1.nAB = 255;
    tLocal1.nAC = 0;
    tLocal1.nB0 = 0;
    void* pLocal2 = &pArg1->n48;
    sub_0000000142AB4400(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D2840((Object_1413D2840*)(&pArg1->n48));
}
