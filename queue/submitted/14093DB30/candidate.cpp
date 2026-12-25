// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14093DB30;
struct Object_14093DB30
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014093DB30
void sub_000000014093DB30(Object_14093DB30* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DB30*)(&pArg1->n04))
    {
        void* pLocal1 = sub_0000000140335550((void*)4, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 4);
    }
}
