// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140A7B130;
struct Object_140A7B850;
struct Object_140A7B130
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140A7B850(Object_140A7B850*);   // 0x0000000140A7B850
void* sub_0000000141A00430();   // 0x0000000141A00430
// iblis: differs its result is read at the size this caller uses

// 0x0000000140A7B130
void* sub_0000000140A7B130(void* pArg1)
{
    Object_140A7B130* pLocal1 = (Object_140A7B130*)sub_0000000141A00430();
    Object_140A7B850* pLocal2 = (Object_140A7B850*)sub_0000000140335550((void*)128, pLocal1->Slot1(128, 16));
    __stosb((unsigned char*)pLocal2, 0, 128);
    void* pLocal3 = sub_0000000140A7B850(pLocal2);
    return pLocal3;
}
