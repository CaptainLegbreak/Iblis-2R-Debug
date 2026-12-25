// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14097E470;
struct Object_14097E470
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014097E470
void sub_000000014097E470(Object_14097E470* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E470*)(&pArg1->n2C))
    {
        void* pLocal1 = sub_0000000140335550((void*)44, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 44);
    }
}
