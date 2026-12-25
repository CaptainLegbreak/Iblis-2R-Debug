// The code of 0x000000014097E5C0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_140ABAAB0;
struct Object_140AAFE80;
struct Object_140AAFE80
{
    char _unk0x00[0x304];
    unsigned char n1C0;                 // 0x304
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140ABAAB0(Object_140ABAAB0*);   // 0x0000000140ABAAB0

// 0x0000000140AAFE80
void sub_0000000140AAFE80(Object_140AAFE80* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140AAFE80*)(&pArg1->n1C0))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x304, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x304);
        sub_0000000140ABAAB0((Object_140ABAAB0*)pLocal1);
    }
}
