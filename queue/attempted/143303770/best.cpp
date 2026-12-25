// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143303770;
struct Object_143303770
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143321560(void*);   // 0x0000000143321560

// 0x0000000143303770
void* sub_0000000143303770(Object_143303770* pArg1)
{
    void* pLocal1 = pArg1->Slot1(328, 8);
    void* pLocal2 = sub_0000000140335550((void*)328, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 328);
    return sub_0000000143321560(pLocal2);
}
