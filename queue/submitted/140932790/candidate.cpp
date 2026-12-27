// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140932790;
struct Object_140932790
{
    char _unk0x00[0x20];
    unsigned char a20[1];
};

void* sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
// iblis: differs the types here are placeholders, and the code is the same
void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0

// 0x0000000140932790
void* sub_0000000140932790(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg3 > 0)
    {
        Object_140932790* pLocal1 = (Object_140932790*)((void*)sub_000000014038E4C0(nArg1, nArg4));
        if (pLocal1 && (char)pLocal1->a20[0])
        {
            return bcStrNCopy(pArg2, 32, pLocal1->a20, (void*)(long long)nArg3);
        }
        return sub_0000000140362420(pArg2, (void*)(long long)nArg3, (void*)"player %d", nArg4);
    }
}
