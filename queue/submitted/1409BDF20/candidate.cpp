// The code of 0x000000014097E790 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1409BDF20;
struct Object_1409BDF20
{
    char _unk0x00[0x60];
    unsigned char n30;                  // 0x60
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x00000001409BDF20
void sub_00000001409BDF20(Object_1409BDF20* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1409BDF20*)(&pArg1->n30))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x60, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x60);
    }
}
