// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct IAllocator;
struct Object_140A04810;
struct Object_140A04810_1;
struct Object_140A04810
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140A04810_1
{
    Object_140A04810* p00;              // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140A05080(void*);   // 0x0000000140A05080
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430

// 0x0000000140A04810
void* D2PlayerDataStrc_Alloc(void* pArg1)
{
    Object_140A04810_1* pLocal2 = (Object_140A04810_1*)sub_0000000141A00430();
    void* pLocal3 = pLocal2->p00->p08;
    void* pLocal4 = sub_0000000140335550((void*)640, ((void* (*)(void*, int, int))pLocal3)(pLocal2, 640, 16));
    __stosb((unsigned char*)pLocal4, 0, 640);
    void* pLocal1 = sub_0000000140A05080(pLocal4);
    return pLocal1;
}
