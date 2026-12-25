// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143E9C530;
struct Object_143E9C530
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141A00430();   // 0x0000000141A00430
// iblis: differs its result is read at the size this caller uses
void* sub_0000000143E9EE60(void*);   // 0x0000000143E9EE60

// 0x0000000143E9C530
void* sub_0000000143E9C530(void* pArg1)
{
    Object_143E9C530* pLocal1 = (Object_143E9C530*)sub_0000000141A00430();
    void* pLocal2 = sub_0000000140335550((void*)24, pLocal1->Slot1(24, 16));
    __stosb((unsigned char*)pLocal2, 0, 24);
    void* pLocal3 = sub_0000000143E9EE60(pLocal2);
    return pLocal3;
}
