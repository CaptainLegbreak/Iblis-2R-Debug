// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A5CE90;
struct Object_145A5CE90
{
    char _unk0x00[0x58];
    bool b58;                               // 0x58
};

// 0x0000000145A5CE90
bool sub_0000000145A5CE90(Object_145A5CE90* pArg1, bool bArg2)
{
    bool bLocal1 = pArg1->b58;
    pArg1->b58 = bArg2;
    return bLocal1;
}
