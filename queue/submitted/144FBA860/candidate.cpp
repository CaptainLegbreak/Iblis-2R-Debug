// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FBA860;
struct Object_144FBA860
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

// 0x0000000144FBA860
bool sub_0000000144FBA860(Object_144FBA860* pArg1)
{
    return (pArg1->n10 & 5) != 0;
}
