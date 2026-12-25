// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14371D2E0;
struct Object_14371D2E0
{
    char _unk0x00[0x400];
    unsigned char n400;                 // 0x400
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014371D2E0
void sub_000000014371D2E0(Object_14371D2E0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14371D2E0*)(&pArg1->n400))
    {
        void* pLocal1 = sub_0000000140335550((void*)1024, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 1024);
    }
}
