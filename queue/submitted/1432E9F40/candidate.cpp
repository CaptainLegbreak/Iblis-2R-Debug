// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432E9F40;
struct Object_1432E9F40
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

// 0x00000001432E9F40
int sub_00000001432E9F40(Object_1432E9F40* pArg1)
{
    return pArg1->n08 & 0x1F;
}
