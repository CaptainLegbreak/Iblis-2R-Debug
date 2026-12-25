// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14054A7E0;
struct Object_14054A7E0_1;
struct Object_14054A7E0_1
{
    char _unk0x00[0x4];
};
struct Object_14054A7E0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001405485B0(void*, void*, void*);   // 0x00000001405485B0
void* sub_00000001405485F0(void*);   // 0x00000001405485F0
void* sub_0000000140549D50(void*);   // 0x0000000140549D50
int sub_000000014054A750(void*);   // 0x000000014054A750

// 0x000000014054A7E0
void* sub_000000014054A7E0(Object_14054A7E0* pArg1, void* pArg2)
{
    if (!sub_000000014054A750(pArg1))
    {
        __stosb((unsigned char*)pArg2, 0, 16);
        sub_00000001405485F0(pArg2);
        return pArg2;
    }
    Object_14054A7E0_1* pLocal1 = (Object_14054A7E0_1*)sub_0000000140549D50(&pArg1->n00);
    ++pLocal1;
    Object_14054A7E0_1* pLocal2 = pLocal1;
    sub_00000001405485B0(pArg2, pLocal2, (void*)(unsigned long long)(unsigned int)sub_000000014054A750(pArg1));
    return pArg2;
}
