// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145A419E0;
struct Object_145A419E0_1;
struct Object_145A419E0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_145A419E0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

// 0x0000000145A419E0
bool sub_0000000145A419E0(Object_145A419E0* pArg1, Object_145A419E0_1* pArg2)
{
    if (pArg1->p00)
        return !strcmp((const char*)pArg1->p00, (const char*)pArg2->p00);
    return pArg1->n08 == pArg2->n08;
}
