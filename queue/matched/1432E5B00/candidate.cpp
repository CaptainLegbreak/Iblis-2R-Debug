// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1432E5B00;
struct Object_1432E5B00
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432E7040(void*);   // 0x00000001432E7040

// 0x00000001432E5B00
void* sub_00000001432E5B00(Object_1432E5B00* pArg1)
{
    void* pLocal1 = pArg1->Slot1(32, 8);
    void* pLocal2 = sub_0000000140335550((void*)32, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 32);
    return sub_00000001432E7040(pLocal2);
}
