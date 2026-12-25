// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143362680;
struct Object_143362680
{
    char _unk0x00[0x20];
    void* ap20[1];                          // 0x20
};

// 0x0000000143362680
void* sub_0000000143362680(void* pArg1, long long nArg2, int nArg3, int nArg4, void* pArg5)
{
    Object_143362680* pLocal1 = (Object_143362680*)(nArg2 + (unsigned long long)(unsigned int)nArg3);
    void* pLocal2 = &pLocal1->ap20[(unsigned long long)(unsigned int)nArg4];
    return memcpy(pLocal2, (const void*)(&pArg5), 8);
}
