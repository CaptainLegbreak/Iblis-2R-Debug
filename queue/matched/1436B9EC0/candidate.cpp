// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436B9EC0;
struct Object_1436B9EC0
{
    char _unk0x00[0xCD0];
    unsigned char nCD0;                     // 0xCD0
};

// 0x00000001436B9EC0
void* sub_00000001436B9EC0(Object_1436B9EC0* pArg1)
{
    return memset(&pArg1->nCD0, 0, 16);
}
