// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C24140;
struct Object_140C24140
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x4];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0xF8];
    int n134;                               // 0x134
};

// 0x0000000140C24140
bool sub_0000000140C24140(Object_140C24140* pArg1)
{
    return pArg1->n134 > 0 || pArg1->n18 > 0 || pArg1->n20 > 0 || pArg1->n24 > 0 || pArg1->n2C > 0 || pArg1->n30 > 0 || pArg1->n34 > 0 || pArg1->n38 > 0;
}
