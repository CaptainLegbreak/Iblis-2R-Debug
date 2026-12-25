// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143EB0330;
struct Object_143EB0330
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141A00430();   // 0x0000000141A00430
// iblis: differs its result is read at the size this caller uses
void* sub_0000000143EB0450(void*);   // 0x0000000143EB0450

// 0x0000000143EB0330
void* sub_0000000143EB0330(void* pArg1)
{
    Object_143EB0330* pLocal1 = (Object_143EB0330*)sub_0000000141A00430();
    void* pLocal2 = sub_0000000140335550((void*)72, pLocal1->Slot1(72, 16));
    __stosb((unsigned char*)pLocal2, 0, 72);
    void* pLocal3 = sub_0000000143EB0450(pLocal2);
    return pLocal3;
}
