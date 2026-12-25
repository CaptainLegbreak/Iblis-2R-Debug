// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct IAllocator;
struct Object_140C2DFC0;
struct Object_140C2D2A0;
struct Object_140C2D2A0_1;
struct Object_140C2D2A0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140C2D2A0_1
{
    Object_140C2D2A0* p00;              // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140C2DFC0(Object_140C2DFC0*);   // 0x0000000140C2DFC0
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430

// 0x0000000140C2D2A0
void* sub_0000000140C2D2A0(void* pArg1)
{
    Object_140C2D2A0_1* pLocal1 = (Object_140C2D2A0_1*)sub_0000000141A00430();
    void* pLocal2 = pLocal1->p00->p08;
    void* pLocal3 = sub_0000000140335550((void*)416, ((void* (*)(void*, int, int))pLocal2)(pLocal1, 416, 16));
    __stosb((unsigned char*)pLocal3, 0, 416);
    void* pLocal4 = sub_0000000140C2DFC0((Object_140C2DFC0*)pLocal3);
    return pLocal4;
}
