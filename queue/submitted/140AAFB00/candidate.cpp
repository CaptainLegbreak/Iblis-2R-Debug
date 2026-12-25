// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140AAFB00;
struct Object_140AAFB00
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140AAFB00
void sub_0000000140AAFB00(Object_140AAFB00* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAFB00*)(&pArg1->n06))
    {
        void* pLocal1 = sub_0000000140335550((void*)6, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 6);
    }
}
