// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435CB810;
struct Object_1435CB810_1;
struct Object_1435CB810_1
{
    char _unk0x00[0x8];
    Object_1435CB810* p08;                  // 0x08
    unsigned int n10;                       // 0x10
};
struct Object_1435CB810
{
    char _unk0x00[0x58];
};

// 0x00000001435CB810
void* sub_00000001435CB810(Object_1435CB810_1* pArg1)
{
    return &pArg1->p08[(unsigned long long)pArg1->n10];
}
