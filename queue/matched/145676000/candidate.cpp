// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145676000;
struct Object_145676000
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
};

// 0x0000000145676000
unsigned char sub_0000000145676000(Object_145676000* pArg1)
{
    if ((pArg1->an30[0] & 7) != 7)
        return 0;
    return 1;
}
