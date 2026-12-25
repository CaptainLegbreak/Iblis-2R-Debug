// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145348860;
struct Object_145348860
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

// 0x0000000145348860
void sub_0000000145348860(Object_145348860* pArg1)
{
    memset(pArg1, 0, 56);
    pArg1->n30 = -1;
}
