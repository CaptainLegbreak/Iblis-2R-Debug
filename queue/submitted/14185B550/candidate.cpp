// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14185B550;
struct Object_14185B550
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

// 0x000000014185B550
bool sub_000000014185B550(Object_14185B550* pArg1)
{
    return pArg1->n2C >= 4 && pArg1->n30 >= 4;
}
