// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14090F980;
struct Object_14090FFC0;
struct Object_14090F980
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014090FFC0(Object_14090FFC0*);   // 0x000000014090FFC0
void* sub_0000000141A00430();   // 0x0000000141A00430
// iblis: differs its result is read at the size this caller uses

// 0x000000014090F980
void* sub_000000014090F980(void* pArg1)
{
    Object_14090F980* pLocal1 = (Object_14090F980*)sub_0000000141A00430();
    Object_14090FFC0* pLocal2 = (Object_14090FFC0*)sub_0000000140335550((void*)192, pLocal1->Slot1(192, 16));
    __stosb((unsigned char*)pLocal2, 0, 192);
    void* pLocal3 = sub_000000014090FFC0(pLocal2);
    return pLocal3;
}
