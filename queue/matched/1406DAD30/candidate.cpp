// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1406DAD30;
struct Object_1406DAD30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001406E6840(void*);   // 0x00000001406E6840
void sub_00000001406ED060(void*);   // 0x00000001406ED060

// 0x00000001406DAD30
void* sub_00000001406DAD30(Object_1406DAD30* pArg1)
{
    sub_00000001406ED060(pArg1);
    void* pLocal1 = sub_0000000140335550((void*)8, &pArg1->n00);
    __stosb((unsigned char*)pLocal1, 0, 8);
    pArg1->n08 = 1;
    return sub_00000001406E6840(pArg1);
}
