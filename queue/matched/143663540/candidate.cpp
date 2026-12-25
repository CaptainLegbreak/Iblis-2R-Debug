// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143663540;
struct Object_143663540
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143663B40(void*);   // 0x0000000143663B40

// 0x0000000143663540
void* sub_0000000143663540(Object_143663540* pArg1)
{
    void* pLocal1 = pArg1->Slot1(120, 8);
    void* pLocal2 = sub_0000000140335550((void*)120, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 120);
    return sub_0000000143663B40(pLocal2);
}
