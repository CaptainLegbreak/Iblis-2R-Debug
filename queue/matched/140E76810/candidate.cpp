// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct IAllocator;
struct Object_140E76810;
struct Object_140E76810_1;
struct Object_140E76810
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140E76810_1
{
    Object_140E76810* p00;              // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140E768D0(void*);   // 0x0000000140E768D0
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430

// 0x0000000140E76810
void* sub_0000000140E76810(void* pArg1)
{
    Object_140E76810_1* pLocal1 = (Object_140E76810_1*)sub_0000000141A00430();
    void* pLocal2 = pLocal1->p00->p08;
    void* pLocal3 = sub_0000000140335550((void*)56, ((void* (*)(void*, int, int))pLocal2)(pLocal1, 56, 16));
    __stosb((unsigned char*)pLocal3, 0, 56);
    void* pLocal4 = sub_0000000140E768D0(pLocal3);
    return pLocal4;
}
