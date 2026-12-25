// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436876B0;
struct Object_1436876B0_1;
struct Object_1436876B0_1
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
};
struct Object_1436876B0
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
};

// 0x00000001436876B0
bool sub_00000001436876B0(Object_1436876B0* pArg1, Object_1436876B0_1* pArg2)
{
    if (!pArg1 && !pArg2)
        return true;
    if (!pArg1 || !pArg2)
        return false;
    if (pArg1->n08 != pArg2->n08)
        return false;
    return !memcmp(pArg1->p00, pArg2->p00, pArg1->n08);
}
