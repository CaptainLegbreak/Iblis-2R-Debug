// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1432E5F00;
struct Object_1432E5F00
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432E72B0(void*);   // 0x00000001432E72B0

// 0x00000001432E5F00
void* sub_00000001432E5F00(Object_1432E5F00* pArg1)
{
    void* pLocal1 = pArg1->Slot1(24, 8);
    void* pLocal2 = sub_0000000140335550((void*)24, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 24);
    return sub_00000001432E72B0(pLocal2);
}
