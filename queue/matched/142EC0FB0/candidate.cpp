// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142EC0FB0;
struct Object_142EC0FB0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142EC1520(void*);   // 0x0000000142EC1520

// 0x0000000142EC0FB0
void* sub_0000000142EC0FB0(Object_142EC0FB0* pArg1)
{
    void* pLocal1 = pArg1->Slot1(48, 8);
    void* pLocal2 = sub_0000000140335550((void*)48, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 48);
    return sub_0000000142EC1520(pLocal2);
}
