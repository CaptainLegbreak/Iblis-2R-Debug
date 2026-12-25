// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E0C4A0;
struct Object_142E0C4A0_1;
struct Object_142E0C4A0_1
{
    char _unk0x00[0xE0];
};
struct Object_142E0C4A0
{
    char _unk0x00[0xA0];
    Object_142E0C4A0_1 atA0[1];             // 0xA0
    char _unk0x180[0x1C4];
    unsigned int n344;                      // 0x344
};

// 0x0000000142E0C4A0
void* sub_0000000142E0C4A0(Object_142E0C4A0* pArg1)
{
    return &pArg1->atA0[(unsigned long long)pArg1->n344];
}
