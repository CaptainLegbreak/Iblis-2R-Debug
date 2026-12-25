// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429C34F0;
struct Object_1429C34F0
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
};

// 0x00000001429C34F0
bool sub_00000001429C34F0(Object_1429C34F0* pArg1, void* pArg2)
{
    return pArg1->n14 != -1 && !strcmp((const char*)pArg2, (const char*)(&pArg1->n18));
}
