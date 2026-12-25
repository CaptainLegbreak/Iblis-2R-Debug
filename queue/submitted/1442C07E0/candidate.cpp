// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442C07E0;
struct Object_1442C07E0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

// 0x00000001442C07E0
void sub_00000001442C07E0(Object_1442C07E0* pArg1)
{
    memset(pArg1, 0, 48);
    pArg1->n08 = 0;
}
