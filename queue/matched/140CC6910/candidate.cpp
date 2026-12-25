// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct IAllocator;
struct Object_140CC6910;
struct Object_140CC6910_1;
struct Object_140CC6910
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140CC6910_1
{
    Object_140CC6910* p00;              // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140CC6E50(void*);   // 0x0000000140CC6E50
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430

// 0x0000000140CC6910
void* sub_0000000140CC6910(void* pArg1)
{
    Object_140CC6910_1* pLocal2 = (Object_140CC6910_1*)sub_0000000141A00430();
    void* pLocal3 = pLocal2->p00->p08;
    void* pLocal4 = sub_0000000140335550((void*)160, ((void* (*)(void*, int, int))pLocal3)(pLocal2, 160, 16));
    __stosb((unsigned char*)pLocal4, 0, 160);
    void* pLocal1 = sub_0000000140CC6E50(pLocal4);
    return pLocal1;
}
