// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Obj14008A280;
struct Object_14354FC50;
struct Object_14354FC50_1;
struct Object_14354FC50
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
};
struct Object_14354FC50_1
{
    void* _unk0x00[3];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
Obj14008A280* sub_0000000140345410(Obj14008A280*);   // 0x0000000140345410
void sub_0000000143550870(void*, int);   // 0x0000000143550870

// 0x000000014354FC50
void* sub_000000014354FC50(Object_14354FC50* pArg1)
{
    if (pArg1->n10 == pArg1->n14)
    {
        sub_0000000143550870(pArg1, pArg1->n10 + 1);
    }
    void* pLocal1 = sub_0000000140335550((void*)24, (Object_14354FC50_1*)pArg1->p08 + pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 24);
    void* pLocal2 = sub_0000000140345410((Obj14008A280*)pLocal1);
    ++pArg1->n10;
    return pLocal2;
}
