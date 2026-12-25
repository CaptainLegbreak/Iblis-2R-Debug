// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14174CBD0;
struct Object_14174CBD0_1;
struct Object_14174CBD0
{
    char _unk0x00[0x54];
    unsigned char n54;                  // 0x54
};
struct Object_14174CBD0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001417911D0(void*);   // 0x00000001417911D0
void sub_00000001417985F0(void*, void*);   // 0x00000001417985F0

// 0x000000014174CBD0
void sub_000000014174CBD0(Object_14174CBD0_1* pArg1, int nArg2)
{
    Object_14174CBD0 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 84);
    tLocal1.n54 = 1;
    void* pLocal2 = &pArg1->n48;
    sub_00000001417985F0(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001417911D0(&pArg1->n48);
}
