// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct IAllocator;
struct Object_140C97C00;
struct Object_140C97C00_1;
struct Object_140C97C00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140C97C00_1
{
    Object_140C97C00* p00;              // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430

// 0x0000000140C97C00
void* sub_0000000140C97C00(void* pArg1)
{
    Object_140C97C00_1* pLocal2 = (Object_140C97C00_1*)sub_0000000141A00430();
    void* pLocal3 = pLocal2->p00->p08;
    void* pLocal4 = sub_0000000140335550((void*)5184, ((void* (*)(void*, int, int))pLocal3)(pLocal2, 0x1440, 16));
    __stosb((unsigned char*)pLocal4, 0, 5184);
    void* pLocal1 = pLocal4;
    return pLocal1;
}
