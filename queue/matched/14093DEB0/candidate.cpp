// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14093DEB0;
struct Object_14093DEB0
{
    char _unk0x00[0x44];
    unsigned char n44;                  // 0x44
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014093DEB0
void sub_000000014093DEB0(Object_14093DEB0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DEB0*)(&pArg1->n44))
    {
        void* pLocal1 = sub_0000000140335550((void*)68, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 68);
    }
}
