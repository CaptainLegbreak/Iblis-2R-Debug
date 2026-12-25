// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1432D5A50;
struct Object_1432D5A50
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432D8CD0(void*);   // 0x00000001432D8CD0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432D5A50
void* sub_00000001432D5A50(Object_1432D5A50* pArg1)
{
    void* pLocal1 = pArg1->Slot1(200, 8);
    void* pLocal2 = sub_0000000140335550((void*)200, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 200);
    return sub_00000001432D8CD0(pLocal2);
}
