// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143112280;
struct Object_143112280_1;
struct Object_143112280_1
{
    char _unk0x00[0x30];
};
struct Object_143112280
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

// 0x0000000143112280
void* sub_0000000143112280(Object_143112280_1*** pArg1, Object_143112280* pArg2, int nArg3, int nArg4)
{
    return memcpy(pArg2->p08, (const void*)(&(**pArg1)[(unsigned long long)(unsigned int)nArg3]), (unsigned long long)(unsigned int)nArg4 * 48);
}
