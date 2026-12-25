// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140F89BA0;
struct Object_140F89BA0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_0000000140867AC0(void*);   // 0x0000000140867AC0
void* sub_0000000140F8A740(void*);   // 0x0000000140F8A740

// 0x0000000140F89BA0
void* sub_0000000140F89BA0(Object_140F89BA0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, sub_0000000140867AC0(pArg3));
    __stosb((unsigned char*)(&pArg1->nB8), 0, 72);
    sub_0000000140F8A740(&pArg1->nB8);
    return pArg1;
}
