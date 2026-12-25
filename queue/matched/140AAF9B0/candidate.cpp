// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140AAF9B0;
struct Object_140AAF9B0
{
    char _unk0x00[0x10E];
    unsigned char n10E;                 // 0x10E
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140AAF9B0
void sub_0000000140AAF9B0(Object_140AAF9B0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAF9B0*)(&pArg1->n10E))
    {
        void* pLocal1 = sub_0000000140335550((void*)270, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 270);
    }
}
