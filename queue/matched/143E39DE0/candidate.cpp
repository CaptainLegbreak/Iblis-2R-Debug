// The code of 0x000000014318FB60 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_143E39DE0;
struct Object_143E39DE0
{
    char _unk0x00[0xB0];
    unsigned char n20;                  // 0xB0
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143E474B0(void*);   // 0x0000000143E474B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143E39DE0
void sub_0000000143E39DE0(Object_143E39DE0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_143E39DE0*)(&pArg1->n20))
    {
        void* pLocal1 = sub_0000000140335550((void*)0xB0, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0xB0);
        sub_0000000143E474B0(pLocal1);
    }
}
