// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1417C7DF0;
struct Object_1417C7DF0_1;
struct Object_1417C7DF0
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_1417C7DF0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001417809B0(void*);   // 0x00000001417809B0
void sub_0000000141790F30(void*);   // 0x0000000141790F30
void sub_00000001417C9C00(void*);   // 0x00000001417C9C00
void sub_00000001417CDDD0(void*, void*);   // 0x00000001417CDDD0

// 0x00000001417C7DF0
void sub_00000001417C7DF0(Object_1417C7DF0_1* pArg1, int nArg2)
{
    Object_1417C7DF0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n18), 0, 8);
    sub_00000001417C9C00(&tLocal1);
    void* pLocal2 = &pArg1->n48;
    sub_00000001417CDDD0(pLocal2, &tLocal1);
    sub_00000001417809B0(&tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    sub_0000000141790F30(&pArg1->n48);
}
