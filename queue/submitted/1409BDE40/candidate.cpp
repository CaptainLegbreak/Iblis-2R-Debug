// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1409BDE40;
struct Object_1409BDE40
{
    char _unk0x00[0x100];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x00000001409BDE40
void sub_00000001409BDE40(Object_1409BDE40* pArg1, Object_1409BDE40* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)256, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 256);
    }
}
