// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140DDB830;
struct Object_140DDB830
{
    char _unk0x00[0x3238];
    unsigned char n3238;                    // 0x3238
};

// 0x0000000140DDB830
void* sub_0000000140DDB830(Object_140DDB830* pArg1)
{
    return memset(&pArg1->n3238, 0, 0xE000);
}
