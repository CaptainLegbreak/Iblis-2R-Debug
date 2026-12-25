// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14093DCF0;
struct Object_14093DCF0
{
    char _unk0x00[0xC8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x000000014093DCF0
void sub_000000014093DCF0(Object_14093DCF0* pArg1, Object_14093DCF0* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)200, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 200);
    }
}
