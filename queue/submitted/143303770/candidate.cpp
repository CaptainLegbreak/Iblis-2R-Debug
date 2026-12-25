// The code of 0x0000000143303500 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_143321560;
struct Interface_143303770
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143321560(Object_143321560*);   // 0x0000000143321560

// 0x0000000143303770
void* sub_0000000143303770(void* pArg1)
{
    void* pLocal1 = ((Interface_143303770*)pArg1)->vf1(0x148, 8);
    void* pLocal2 = sub_0000000140335550((void*)0x148, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 0x148);
    return sub_0000000143321560((Object_143321560*)pLocal2);
}
