// The code of 0x000000014097E790 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1409BDC70;
struct Object_1409BDC70
{
    char _unk0x00[0x1C];
    unsigned char n30;                  // 0x1C
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x00000001409BDC70
void sub_00000001409BDC70(Object_1409BDC70* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1409BDC70*)(&pArg1->n30))
    {
        void* pLocal1 = sub_0000000140335550((void*)28, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 28);
    }
}
