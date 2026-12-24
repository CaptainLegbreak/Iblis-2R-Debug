// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E610;
struct Object_14041E610
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};

// 0x000000014041E610
int sub_000000014041E610(Object_14041E610* pArg1)
{
    return pArg1->n00 + pArg1->n08;
}
