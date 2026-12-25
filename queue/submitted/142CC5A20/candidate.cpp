// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC5A20;
struct Object_142CC5A20
{
    char _unk0x00[0x190];
    int n190;                               // 0x190
    char _unk0x194[0x4];
    unsigned char n198;                     // 0x198
};

// 0x0000000142CC5A20
int sub_0000000142CC5A20(Object_142CC5A20* pArg1)
{
    return pArg1->n198 ? pArg1->n190 : 0;
}
