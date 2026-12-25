// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F10590;
struct Object_142F10590
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};

int sub_0000000142F0F230(int);   // 0x0000000142F0F230
int sub_0000000142F0F240(int, int);   // 0x0000000142F0F240

// 0x0000000142F10590
int sub_0000000142F10590(void* pArg1, Object_142F10590* pArg2)
{
    if (sub_0000000142F0F230(sub_0000000142F0F240(pArg2->n58, 2)))
        return 1;
    else if (sub_0000000142F0F230(sub_0000000142F0F240(pArg2->n58, 1)))
        return 0;
    return 2;
}
