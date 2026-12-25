// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143613D50;
struct Object_143613D50_1;
struct Object_143613D50
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143613D50_1
{
    Object_143613D50* p00;              // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143613ED0(void*);   // 0x0000000143613ED0

// 0x0000000143613D50
void* sub_0000000143613D50(Object_143613D50_1* pArg1)
{
    void* pLocal1 = pArg1->p00->p08;
    void* pLocal2 = ((void* (*)(void*, int, int))pLocal1)(pArg1, 96, 8);
    void* pLocal3 = sub_0000000140335550((void*)96, pLocal2);
    __stosb((unsigned char*)pLocal3, 0, 96);
    return sub_0000000143613ED0(pLocal3);
}
