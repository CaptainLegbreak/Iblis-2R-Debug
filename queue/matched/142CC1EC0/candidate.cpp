// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC1EC0;
struct Object_142CC1EC0_1;
struct Object_142CC1EC0_1
{
    char _unk0x00[0xE0];
};
struct Object_142CC1EC0
{
    char _unk0x00[0xA0];
    Object_142CC1EC0_1 atA0[1];             // 0xA0
    char _unk0x180[0x1C0];
    unsigned int n340;                      // 0x340
};

// 0x0000000142CC1EC0
void* sub_0000000142CC1EC0(Object_142CC1EC0* pArg1)
{
    return &pArg1->atA0[(unsigned long long)pArg1->n340];
}
