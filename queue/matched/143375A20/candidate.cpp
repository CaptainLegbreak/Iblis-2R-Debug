// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143375A20;
struct Object_143375A20
{
    char _unk0x00[0x28];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000143375A20
void sub_0000000143375A20(Object_143375A20* pArg1, Object_143375A20* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)40, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 40);
    }
}
