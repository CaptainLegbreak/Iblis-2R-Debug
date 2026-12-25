// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418823D0;
struct Object_1418823D0
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
};

// 0x00000001418823D0
float sub_00000001418823D0(Object_1418823D0* pArg1, void* pArg2)
{
    return 3.1415927f * pArg1->f10 * pArg1->f10;
}
