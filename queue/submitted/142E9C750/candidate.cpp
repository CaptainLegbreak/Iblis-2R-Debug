// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E9C750;
struct Object_142E9C750_1;
struct Object_142E9C750
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x37];
    int n60;                            // 0x60
    unsigned char n64;                  // 0x64
    unsigned char n65;                  // 0x65
    char _unk0x66[0xA];
};
struct Object_142E9C750_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001413D1CE0(void*);   // 0x00000001413D1CE0
void sub_0000000142EAD690(void*, void*);   // 0x0000000142EAD690

// 0x0000000142E9C750
void sub_0000000142E9C750(Object_142E9C750_1* pArg1, int nArg2)
{
    Object_142E9C750 tLocal1;
    tLocal1.n00 = 0xFFFF;
    tLocal1.n04 = 0xFFFF;
    tLocal1.n08 = 0xFFFF;
    tLocal1.n0C = 0xFFFF;
    tLocal1.n10 = 0xFFFF;
    tLocal1.n14 = 0xFFFF;
    tLocal1.n18 = 0xFFFF;
    tLocal1.n1C = 0xFFFF;
    tLocal1.p20 = (void*)0xFFFFFFFFFFFFFFFFULL;
    __stosb((unsigned char*)(&tLocal1.n28), 0, 56);
    tLocal1.n60 = 16;
    tLocal1.n64 = 1;
    tLocal1.n65 = 0;
    void* pLocal2 = &pArg1->n48;
    sub_0000000142EAD690(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D1CE0(&pArg1->n48);
}
