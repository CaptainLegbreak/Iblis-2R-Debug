// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct IAllocator;
struct Object_140C8B6A0;
struct Object_140C8A780;
struct Object_140C8A780_1;
struct Object_140C8A780
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140C8A780_1
{
    Object_140C8A780* p00;              // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140C8B6A0(Object_140C8B6A0*);   // 0x0000000140C8B6A0
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430

// 0x0000000140C8A780
void* sub_0000000140C8A780(void* pArg1)
{
    Object_140C8A780_1* pLocal1 = (Object_140C8A780_1*)sub_0000000141A00430();
    void* pLocal2 = pLocal1->p00->p08;
    void* pLocal3 = sub_0000000140335550((void*)2536, ((void* (*)(void*, int, int))pLocal2)(pLocal1, 0x9E8, 16));
    __stosb((unsigned char*)pLocal3, 0, 2536);
    void* pLocal4 = sub_0000000140C8B6A0((Object_140C8B6A0*)pLocal3);
    return pLocal4;
}
