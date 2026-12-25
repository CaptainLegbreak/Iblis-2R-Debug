// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14309C1A0;
struct Object_14309C1A0
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
};

int sub_00000001413ECE00(void*);   // 0x00000001413ECE00

// 0x000000014309C1A0
int sub_000000014309C1A0(Object_14309C1A0* pArg1)
{
    return sub_00000001413ECE00(&pArg1->n2C);
}
