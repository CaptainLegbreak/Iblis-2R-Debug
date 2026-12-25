// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1417ADC20;
struct Object_142A83160;
struct Object_142A83160_1;
struct Object_142A83160
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x57];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x1F];
};
struct Object_142A83160_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

struct Element_1417A4870
{
    ~Element_1417A4870();   // 0x00000001417AAC30
    void* _unk0x00[1];
};
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001417ADC20(Object_1417ADC20*);   // 0x00000001417ADC20
void sub_0000000142AB4700(void*, void*);   // 0x0000000142AB4700

// 0x0000000142A83160
void* sub_0000000142A83160(Object_142A83160_1* pArg1, int nArg2)
{
    Object_142A83160 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n110), 0, 24);
    sub_000000014052EE80(&tLocal1);
    sub_00000001405715E0(&tLocal1.nB8);
    void* pLocal2 = &pArg1->n48;
    sub_0000000142AB4700(pLocal2, &tLocal1);
    ((Element_1417A4870*)(&tLocal1))->Element_1417A4870::~Element_1417A4870();
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001417ADC20((Object_1417ADC20*)(&pArg1->n48));
}
