// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143729C50;
struct Object_143729C50
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
};

// 0x0000000143729C50
int sub_0000000143729C50(Object_143729C50* pArg1)
{
    return pArg1->n12 << 8 | pArg1->n13;
}
