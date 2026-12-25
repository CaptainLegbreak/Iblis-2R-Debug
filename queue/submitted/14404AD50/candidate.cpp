// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14404AD50;
struct Object_14404AD50_1;
struct Object_14404AD50_1
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
};
struct Object_14404AD50
{
    char _unk0x00[0x9C];
    unsigned char n9C;                      // 0x9C
};

// 0x000000014404AD50
bool sub_000000014404AD50(Object_14404AD50** pArg1, Object_14404AD50_1* pArg2)
{
    return !memcmp((const void*)(&(*pArg1)->n9C), (const void*)(&pArg2->n34), 16);
}
