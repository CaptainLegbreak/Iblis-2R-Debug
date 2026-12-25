// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14174C900;
struct Object_14174C900_1;
struct Object_14174C900
{
    void* _unk0x00[1];
    int n08;                            // 0x08
};
struct Object_14174C900_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D2920(void*);   // 0x00000001413D2920
void* sub_00000001417984B0(void*, void*);   // 0x00000001417984B0

// 0x000000014174C900
void sub_000000014174C900(Object_14174C900_1* pArg1, int nArg2)
{
    Object_14174C900 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 8);
    tLocal1.n08 = sub_000000014066A710((void*)"");
    void* pLocal2 = &pArg1->n48;
    sub_00000001417984B0(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D2920(&pArg1->n48);
}
