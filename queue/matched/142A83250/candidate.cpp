// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142A83250;
struct Object_142A83250_1;
struct Object_142A83250_2;
struct Object_142A83250
{
    char _unk0x00[8];
};
struct Object_142A83250_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
};
struct Object_142A83250_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141091330(void*);   // 0x0000000141091330
void sub_00000001412CE9E0(void*);   // 0x00000001412CE9E0
void sub_00000001413D4600(void*);   // 0x00000001413D4600
void sub_0000000142AB4740(void*, void*);   // 0x0000000142AB4740

// 0x0000000142A83250
void sub_0000000142A83250(Object_142A83250_2* pArg1, int nArg2)
{
    Object_142A83250 tLocal1;
    sub_0000000141091330(&tLocal1);
    Object_142A83250_1 tLocal2;
    __stosb((unsigned char*)(&tLocal2), 0, 16);
    tLocal2.n10 = 1;
    void* pLocal3 = &pArg1->n48;
    sub_0000000142AB4740(pLocal3, &tLocal1);
    sub_00000001412CE9E0(&tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D4600(&pArg1->n48);
}
