// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B256F0;
struct Object_144B256F0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

// 0x0000000144B256F0
bool sub_0000000144B256F0(Object_144B256F0* pArg1)
{
    return (pArg1->n10 & 2) != 0;
}
