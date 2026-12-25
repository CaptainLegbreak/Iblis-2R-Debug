// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Interface_1432E5D00
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432E7140(void*);   // 0x00000001432E7140

// 0x00000001432E5D00
void* sub_00000001432E5D00(void* pArg1)
{
    void* pLocal1 = ((Interface_1432E5D00*)pArg1)->vf1(160, 8);
    void* pLocal2 = sub_0000000140335550((void*)160, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 160);
    return sub_00000001432E7140(pLocal2);
}
