// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143241680;
struct Object_143241680
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    char _unk0x30[0x8];
    long long n38;                          // 0x38
};

bool sub_0000000143243BF0(void*, void*);   // 0x0000000143243BF0

// 0x0000000143241680
void sub_0000000143241680(Object_143241680* pArg1, void* pArg2)
{
    do
    {
    } while (0);
    if (pArg1->n28 == pArg1->n18 && !sub_0000000143243BF0(pArg1, (void*)(pArg1->n18 + pArg1->n20)))
        return;
    do
    {
    } while (0);
    long long nLocal1 = pArg1->n28 * pArg1->n10;
    long long nLocal2 = pArg1->n38 + nLocal1;
    memcpy((void*)nLocal2, pArg2, pArg1->n10);
    ++pArg1->n28;
}
