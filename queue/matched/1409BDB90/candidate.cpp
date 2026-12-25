// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1409BDB90;
struct Object_1409BDB90
{
    char _unk0x00[0x9C];
    unsigned char n9C;                  // 0x9C
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x00000001409BDB90
void sub_00000001409BDB90(Object_1409BDB90* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1409BDB90*)(&pArg1->n9C))
    {
        void* pLocal1 = sub_0000000140335550((void*)156, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 156);
    }
}
