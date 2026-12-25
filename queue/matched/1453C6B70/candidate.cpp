// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1453C6B70;
struct Object_1453C6B70
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    int n34;                                // 0x34
};

// 0x00000001453C6B70
void* sub_00000001453C6B70(Object_1453C6B70* pArg1)
{
    pArg1->n34 = 0;
    return memset(&pArg1->n30, 0, 4);
}
