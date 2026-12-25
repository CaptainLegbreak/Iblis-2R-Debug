// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1433036F0;
struct Object_1433036F0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143321410(void*);   // 0x0000000143321410
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001433036F0
void* sub_00000001433036F0(Object_1433036F0* pArg1)
{
    void* pLocal1 = pArg1->Slot1(104, 8);
    void* pLocal2 = sub_0000000140335550((void*)104, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 104);
    return sub_0000000143321410(pLocal2);
}
