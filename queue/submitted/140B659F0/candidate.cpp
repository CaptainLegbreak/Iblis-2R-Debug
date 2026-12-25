// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140B659F0;
struct Object_140B659F0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140B65A80(void*);   // 0x0000000140B65A80
void* sub_0000000141A00430();   // 0x0000000141A00430
// iblis: differs its result is read at the size this caller uses

// 0x0000000140B659F0
void* sub_0000000140B659F0(void* pArg1)
{
    Object_140B659F0* pLocal1 = (Object_140B659F0*)sub_0000000141A00430();
    void* pLocal2 = sub_0000000140335550((void*)832, pLocal1->Slot1(832, 16));
    __stosb((unsigned char*)pLocal2, 0, 832);
    void* pLocal3 = sub_0000000140B65A80(pLocal2);
    return pLocal3;
}
