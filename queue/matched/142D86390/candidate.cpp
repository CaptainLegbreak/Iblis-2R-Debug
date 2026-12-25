// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142D86390;
struct Object_142D86390
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142C98730(void*);   // 0x0000000142C98730
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D86390
void* sub_0000000142D86390(Object_142D86390* pArg1)
{
    void* pLocal1 = pArg1->Slot1(320, 8);
    void* pLocal2 = sub_0000000140335550((void*)320, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 320);
    return sub_0000000142C98730(pLocal2);
}
