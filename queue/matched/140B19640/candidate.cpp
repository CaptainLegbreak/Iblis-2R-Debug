// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140B19640;
struct Object_140B19640
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141A00430();   // 0x0000000141A00430
// iblis: differs its result is read at the size this caller uses

// 0x0000000140B19640
void* sub_0000000140B19640(void* pArg1)
{
    Object_140B19640* pLocal1 = (Object_140B19640*)sub_0000000141A00430();
    void* pLocal2 = sub_0000000140335550((void*)280, pLocal1->Slot1(280, 16));
    __stosb((unsigned char*)pLocal2, 0, 280);
    void* pLocal3 = pLocal2;
    return pLocal3;
}
