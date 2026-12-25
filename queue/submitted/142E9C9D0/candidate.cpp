// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E9C9D0;
struct Object_142E9C9D0_1;
struct Object_142E9C9D0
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
    char _unk0x29[0x97];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0xF];
};
struct Object_142E9C9D0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000140339760(void*);   // 0x0000000140339760
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001412CE760(void*);   // 0x00000001412CE760
void sub_00000001413D39C0(void*);   // 0x00000001413D39C0
void sub_0000000142EAD710(void*, void*);   // 0x0000000142EAD710

// 0x0000000142E9C9D0
void sub_0000000142E9C9D0(Object_142E9C9D0_1* pArg1, int nArg2)
{
    Object_142E9C9D0 tLocal1;
    tLocal1.n00 = 0xFFFF;
    tLocal1.n04 = 0xFFFF;
    tLocal1.n08 = 0xFFFF;
    tLocal1.n0C = 0xFFFF;
    tLocal1.n10 = 0xFFFF;
    tLocal1.n14 = 0xFFFF;
    tLocal1.n18 = 0xFFFF;
    tLocal1.n1C = 0xFFFF;
    tLocal1.p20 = (void*)0xFFFFFFFFFFFFFFFFULL;
    sub_0000000140339760(&tLocal1.n28);
    __stosb((unsigned char*)(&tLocal1.nC0), 0, 16);
    tLocal1.nD0 = 0;
    void* pLocal2 = &pArg1->n48;
    sub_0000000142EAD710(pLocal2, &tLocal1);
    sub_00000001412CE760(&tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D39C0(&pArg1->n48);
}
