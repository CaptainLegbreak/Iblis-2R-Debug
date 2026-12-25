// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143418A90;
struct Object_143418A90
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

// 0x0000000143418A90
bool sub_0000000143418A90(Object_143418A90* pArg1)
{
    bool bLocal1 = pArg1->n08 & 0x10 ? true : false;
    return bLocal1;
}
