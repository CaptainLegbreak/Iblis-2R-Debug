// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F9BB80;
struct Object_143F9BB80
{
    char _unk0x00[0x84];
    unsigned short n84;                     // 0x84
    unsigned short n86;                     // 0x86
};

// 0x0000000143F9BB80
float sub_0000000143F9BB80(Object_143F9BB80* pArg1)
{
    if (pArg1->n86 > 0 && pArg1->n84 <= pArg1->n86)
        return (float)pArg1->n84 / (float)pArg1->n86;
    return 0.0f;
}
