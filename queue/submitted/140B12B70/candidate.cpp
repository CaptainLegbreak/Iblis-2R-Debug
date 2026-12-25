// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140B12B70;
struct Object_140B12B70
{
    char _unk0x00[0x120];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140B12B70
void sub_0000000140B12B70(Object_140B12B70* pArg1, Object_140B12B70* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)288, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 288);
    }
}
