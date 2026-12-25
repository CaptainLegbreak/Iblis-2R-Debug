// The code of 0x0000000140AAFFF0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_140AAFE10;
struct Object_140AAFE10
{
    char _unk0x00[0x4C];
    unsigned char n3C;                  // 0x4C
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140AAFE10
void sub_0000000140AAFE10(Object_140AAFE10* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAFE10*)(&pArg1->n3C))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x4C, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x4C);
    }
}
