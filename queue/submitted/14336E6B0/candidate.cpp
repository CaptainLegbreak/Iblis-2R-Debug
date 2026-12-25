// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14337DF00;
struct Interface_14336E6B0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014337DF00(Object_14337DF00*);   // 0x000000014337DF00

// 0x000000014336E6B0
void* sub_000000014336E6B0(void* pArg1)
{
    void* pLocal1 = ((Interface_14336E6B0*)pArg1)->vf1(0x518, 8);
    void* pLocal2 = sub_0000000140335550((void*)1304, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 1304);
    return sub_000000014337DF00((Object_14337DF00*)pLocal2);
}
