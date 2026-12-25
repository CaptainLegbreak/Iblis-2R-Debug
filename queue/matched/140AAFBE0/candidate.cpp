// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140AAFBE0;
struct Object_140AAFBE0
{
    char _unk0x00[0x128];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000140AAFBE0
void sub_0000000140AAFBE0(Object_140AAFBE0* pArg1, Object_140AAFBE0* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)296, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 296);
    }
}
