// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415F2E10;
struct Object_1415F2E10_1;
struct Object_1415F2E10_1
{
    char _unk0x00[0x10];
};
struct Object_1415F2E10
{
    char _unk0x00[0x7A0];
    unsigned char n7A0;                     // 0x7A0
};

void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void* sub_00000001415A5880(void*);   // 0x00000001415A5880
void* sub_00000001415F52B0(void*, void*);   // 0x00000001415F52B0

// 0x00000001415F2E10
void* sub_00000001415F2E10(Object_1415F2E10* pArg1, Object_1415F2E10_1* pArg2, void* pArg3)
{
    if ((int)pArg3 >= 0 && (unsigned long long)(long long)(int)pArg3 < (unsigned long long)sub_00000001415A5880(&pArg1->n7A0))
    {
        void* pLocal1 = &pArg1->n7A0;
        *pArg2 = *(Object_1415F2E10_1*)sub_00000001415F52B0(pLocal1, (void*)(long long)(int)pArg3);
        return pArg2;
    }
    else
    {
        __stosb((unsigned char*)pArg2, 0, 16);
        sub_000000014041BE00(pArg2);
        return pArg2;
    }
}
