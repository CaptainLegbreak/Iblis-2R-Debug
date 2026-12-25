// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1418A5560;
struct Object_1418A5560_1;
struct Object_1418A5560_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_1418A5560
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

// 0x00000001418A5560
void* sub_00000001418A5560(Object_1418A5560_1* pArg1, Object_1418A5560* pArg2)
{
    memset(pArg2->p00, 0, (long long)pArg1->n08 * 64);
    pArg2->n08 = pArg1->n0C;
    pArg2->n10 = pArg1->n18;
    pArg2->n0C = pArg1->n14;
    return memcpy(pArg2->p00, pArg1->p00, (long long)pArg1->n08 * 64);
}
