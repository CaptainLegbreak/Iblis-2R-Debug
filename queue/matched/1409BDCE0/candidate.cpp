// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1409BDCE0;
struct Object_1409BDCE0
{
    char _unk0x00[0x1AC];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x00000001409BDCE0
void sub_00000001409BDCE0(Object_1409BDCE0* pArg1, Object_1409BDCE0* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)428, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 428);
    }
}
