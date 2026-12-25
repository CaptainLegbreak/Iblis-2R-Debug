// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145361260;
struct Object_145361260
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    long long n20;                          // 0x20
};

void* sub_0000000140486430(void*);   // 0x0000000140486430

// 0x0000000145361260
void sub_0000000145361260(Object_145361260* pArg1)
{
    memcpy(sub_0000000140486430(pArg1), (const void*)((long long)sub_0000000140486430(pArg1) + pArg1->n20), pArg1->n18 - pArg1->n20);
    pArg1->n18 -= pArg1->n20;
    pArg1->n20 = 0;
}
