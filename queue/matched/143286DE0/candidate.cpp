// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143286DE0;
struct Object_143286DE0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143286F20(void*);   // 0x0000000143286F20

// 0x0000000143286DE0
void* sub_0000000143286DE0(Object_143286DE0* pArg1)
{
    void* pLocal1 = pArg1->Slot1(40, 8);
    void* pLocal2 = sub_0000000140335550((void*)40, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 40);
    return sub_0000000143286F20(pLocal2);
}
