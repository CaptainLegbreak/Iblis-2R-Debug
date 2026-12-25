// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct IAllocator;
struct Object_140A7B010;
struct Object_140A7B010_1;
struct Object_140A7B010
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140A7B010_1
{
    Object_140A7B010* p00;              // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430

// 0x0000000140A7B010
void* sub_0000000140A7B010(void* pArg1)
{
    Object_140A7B010_1* pLocal1 = (Object_140A7B010_1*)sub_0000000141A00430();
    void* pLocal2 = pLocal1->p00->p08;
    void* pLocal3 = sub_0000000140335550((void*)24, ((void* (*)(void*, int, int))pLocal2)(pLocal1, 24, 16));
    __stosb((unsigned char*)pLocal3, 0, 24);
    void* pLocal4 = pLocal3;
    return pLocal4;
}
