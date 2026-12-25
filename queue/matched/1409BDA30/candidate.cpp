// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1409BDA30;
struct Object_1409BDA30
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x00000001409BDA30
void sub_00000001409BDA30(Object_1409BDA30* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1409BDA30*)(&pArg1->n08))
    {
        void* pLocal1 = (void*)8;
        void* pLocal2 = sub_0000000140335550(pLocal1, pArg1);
        __stosb((unsigned char*)pLocal2, 0, (unsigned long long)pLocal1);
    }
}
