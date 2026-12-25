// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1409C3C80;
struct Object_1409C3C80
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

// 0x00000001409C3C80
void* sub_00000001409C3C80(Object_1409C3C80* pArg1)
{
    __stosb((unsigned char*)pArg1, 0, 20);
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    return pArg1;
}
