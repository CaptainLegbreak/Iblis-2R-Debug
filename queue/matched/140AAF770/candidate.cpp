// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140AAF770;
struct Object_140AAF770
{
    char _unk0x00[0x1FC];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140AAF770
void sub_0000000140AAF770(Object_140AAF770* pArg1, Object_140AAF770* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)508, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 508);
    }
}
