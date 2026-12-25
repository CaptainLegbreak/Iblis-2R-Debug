// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140B46CB0;
struct Object_140B48DD0;
struct Object_140B46CB0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140B48DD0(Object_140B48DD0*);   // 0x0000000140B48DD0
void* sub_0000000141A00430();   // 0x0000000141A00430
// iblis: differs its result is read at the size this caller uses

// 0x0000000140B46CB0
void* sub_0000000140B46CB0(void* pArg1)
{
    Object_140B46CB0* pLocal1 = (Object_140B46CB0*)sub_0000000141A00430();
    Object_140B48DD0* pLocal2 = (Object_140B48DD0*)sub_0000000140335550((void*)152, pLocal1->Slot1(152, 16));
    __stosb((unsigned char*)pLocal2, 0, 152);
    void* pLocal3 = sub_0000000140B48DD0(pLocal2);
    return pLocal3;
}
