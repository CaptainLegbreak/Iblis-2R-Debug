// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140B05F70;
struct Object_140B05F70
{
    char _unk0x00[0x1CC];
    unsigned char n1CC;                 // 0x1CC
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140B05F70
void sub_0000000140B05F70(Object_140B05F70* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140B05F70*)(&pArg1->n1CC))
    {
        void* pLocal1 = sub_0000000140335550((void*)460, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 460);
    }
}
