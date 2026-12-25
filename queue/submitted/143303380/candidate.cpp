// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Interface_143303380
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143321020(void*);   // 0x0000000143321020

// 0x0000000143303380
void* sub_0000000143303380(void* pArg1)
{
    void* pLocal1 = ((Interface_143303380*)pArg1)->vf1(112, 8);
    void* pLocal2 = sub_0000000140335550((void*)112, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 112);
    return sub_0000000143321020(pLocal2);
}
