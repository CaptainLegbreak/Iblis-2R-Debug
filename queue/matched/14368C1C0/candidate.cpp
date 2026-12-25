// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14368C1C0;
struct Object_14368C1C0
{
    char _unk0x00[0x10];
    char* p10;                              // 0x10
};

// 0x000000014368C1C0
void sub_000000014368C1C0(Object_14368C1C0* pArg1)
{
    if (!pArg1 || !pArg1->p10)
        return;
    unsigned long long nLocal1 = strlen(pArg1->p10);
    if (nLocal1 != 0 && pArg1->p10[nLocal1 - 1] == 46)
        pArg1->p10[nLocal1 - 1] = 0;
}
