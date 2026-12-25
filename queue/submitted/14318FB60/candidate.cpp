// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14318FB60;
struct Object_14318FB60
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001431914D0(void*);   // 0x00000001431914D0

// 0x000000014318FB60
void sub_000000014318FB60(Object_14318FB60* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14318FB60*)(&pArg1->n20))
    {
        void* pLocal1 = sub_0000000140335550((void*)32, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 32);
        sub_00000001431914D0(pLocal1);
    }
}
