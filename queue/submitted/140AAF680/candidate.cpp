// The code of 0x0000000140AAF7E0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_140AAF680;
struct Object_140AAF680
{
    char _unk0x00[0x150];
    unsigned char n78;                  // 0x150
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140AAF680
void sub_0000000140AAF680(Object_140AAF680* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAF680*)(&pArg1->n78))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x150, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x150);
    }
}
