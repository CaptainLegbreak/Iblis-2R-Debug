// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143729ED0;
struct Object_143729ED0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};

// 0x0000000143729ED0
int sub_0000000143729ED0(Object_143729ED0* pArg1)
{
    return pArg1->n14 & 0x80 ? 1 : 0;
}
