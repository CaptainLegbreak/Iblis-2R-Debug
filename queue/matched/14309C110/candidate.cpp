// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14309C110;
struct Object_14309C110
{
    char _unk0x00[0x134];
    unsigned char n134;                     // 0x134
};

int sub_00000001413ECE00(void*);   // 0x00000001413ECE00

// 0x000000014309C110
int sub_000000014309C110(Object_14309C110* pArg1)
{
    return sub_00000001413ECE00(&pArg1->n134);
}
