// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090C690;
struct Object_14090C690_1;
struct Object_14090C690_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14090C690
{
    char _unk0x00[0x48];
    Object_14090C690_1* p48;                // 0x48
};

// 0x000000014090C690
int sub_000000014090C690(Object_14090C690* pArg1)
{
    if (!pArg1)
        return 0;
    if (!pArg1->p48)
        return 0;
    return pArg1->p48->n20;
}
