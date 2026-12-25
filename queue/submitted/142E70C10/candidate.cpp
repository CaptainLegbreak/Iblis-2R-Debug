// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E70C10;
struct Object_142E70C10_1;
struct Object_142E70C10_1
{
    char _unk0x00[0xE0];
};
struct Object_142E70C10
{
    char _unk0x00[0xB8];
    Object_142E70C10_1 atB8[1];             // 0xB8
    char _unk0x198[0x1AC];
    unsigned int n344;                      // 0x344
};

// 0x0000000142E70C10
void* sub_0000000142E70C10(Object_142E70C10* pArg1)
{
    return &pArg1->atB8[(unsigned long long)pArg1->n344];
}
