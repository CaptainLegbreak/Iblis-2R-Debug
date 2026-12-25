// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E9CC50;
struct Object_142E9CC50_1;
struct Object_142E9CC50_2;
struct Object_142E9CC50
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
};
struct Object_142E9CC50_1
{
    char _unk0x00[8];
};
struct Object_142E9CC50_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141091330(void*);   // 0x0000000141091330
void sub_00000001412CE9B0(void*);   // 0x00000001412CE9B0
void* sub_00000001413D4520(void*);   // 0x00000001413D4520
void sub_0000000142EAD790(void*, void*);   // 0x0000000142EAD790

// 0x0000000142E9CC50
void* sub_0000000142E9CC50(Object_142E9CC50_2* pArg1, int nArg2)
{
    Object_142E9CC50 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 16);
    tLocal1.n10 = 1;
    Object_142E9CC50_1 tLocal2;
    sub_0000000141091330(&tLocal2);
    void* pLocal3 = &pArg1->n48;
    sub_0000000142EAD790(pLocal3, &tLocal1);
    sub_00000001412CE9B0(&tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D4520(&pArg1->n48);
}
