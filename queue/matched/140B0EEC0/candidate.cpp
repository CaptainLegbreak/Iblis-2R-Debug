// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140B0EEC0;
struct Object_140B0EEC0
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140B0EEC0
void sub_0000000140B0EEC0(Object_140B0EEC0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140B0EEC0*)(&pArg1->nF0))
    {
        void* pLocal1 = sub_0000000140335550((void*)240, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 240);
    }
}
