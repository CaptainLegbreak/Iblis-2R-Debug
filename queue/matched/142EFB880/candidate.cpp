// The code of 0x000000014318FB60 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_142EFB880;
struct Object_142EFB880
{
    char _unk0x00[0xD0];
    unsigned char n20;                  // 0xD0
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000142EFD110(void*);   // 0x0000000142EFD110
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142EFB880
void sub_0000000142EFB880(Object_142EFB880* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142EFB880*)(&pArg1->n20))
    {
        void* pLocal1 = sub_0000000140335550((void*)0xD0, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0xD0);
        sub_0000000142EFD110(pLocal1);
    }
}
