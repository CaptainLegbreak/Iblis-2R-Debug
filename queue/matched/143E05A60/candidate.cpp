// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143E05A60;
struct Object_143E05A60_1;
struct Object_143E05A60_1
{
    char _unk0x00[0xF0];
};
struct Object_143E05A60
{
    Object_143E05A60_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143CD5AC0(void*);   // 0x0000000143CD5AC0
void sub_0000000143E07270(void*, void*);   // 0x0000000143E07270

// 0x0000000143E05A60
void* sub_0000000143E05A60(Object_143E05A60* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143E07270(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143E05A60_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)240, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 240);
    sub_0000000143CD5AC0(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}
