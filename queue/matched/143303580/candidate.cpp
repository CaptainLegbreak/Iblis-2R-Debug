// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143303580;
struct Object_143303580
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143321250(void*);   // 0x0000000143321250

// 0x0000000143303580
void* sub_0000000143303580(Object_143303580* pArg1)
{
    void* pLocal1 = pArg1->Slot1(64, 8);
    void* pLocal2 = sub_0000000140335550((void*)64, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 64);
    return sub_0000000143321250(pLocal2);
}
