// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441B6040;
struct Object_1441B6040
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

// 0x00000001441B6040
int sub_00000001441B6040(Object_1441B6040* pArg1)
{
    if (pArg1)
    {
        pArg1->n08 = -1;
        memset(pArg1, 0, 32);
    }
    return 0;
}
