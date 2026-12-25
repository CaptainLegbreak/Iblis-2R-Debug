// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140AAFFF0;
struct Object_140AAFFF0
{
    char _unk0x00[0x3C];
    unsigned char n3C;                  // 0x3C
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140AAFFF0
void sub_0000000140AAFFF0(Object_140AAFFF0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAFFF0*)(&pArg1->n3C))
    {
        void* pLocal1 = sub_0000000140335550((void*)60, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 60);
    }
}
