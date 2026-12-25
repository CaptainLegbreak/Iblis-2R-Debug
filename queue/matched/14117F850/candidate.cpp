// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14117F850;
struct Object_14117F850
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};

void sub_00000001412C0D40(void*);   // 0x00000001412C0D40

// 0x000000014117F850
void* sub_000000014117F850(Object_14117F850* pArg1)
{
    pArg1->n00 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 200);
    sub_00000001412C0D40(&pArg1->n08);
    return pArg1;
}
