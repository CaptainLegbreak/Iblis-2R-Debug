// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143EB41D0;
struct Object_143EB41D0
{
    char _unk0x00[0x38];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000143EB41D0
void sub_0000000143EB41D0(Object_143EB41D0* pArg1, Object_143EB41D0* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)56, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 56);
    }
}
