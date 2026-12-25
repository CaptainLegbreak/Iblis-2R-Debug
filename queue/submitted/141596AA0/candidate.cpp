// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_141596AA0;
struct Object_141596AA0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001415975E0(void*);   // 0x00000001415975E0

// 0x0000000141596AA0
void* sub_0000000141596AA0(Object_141596AA0* pArg1)
{
    void* pLocal1 = pArg1->Slot1(32, 8);
    void* pLocal2 = sub_0000000140335550((void*)32, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 32);
    return sub_00000001415975E0(pLocal2);
}
