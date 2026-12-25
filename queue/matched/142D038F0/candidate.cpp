// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D038F0;
struct Object_142D038F0
{
    char _unk0x00[0x4688];
    unsigned char n4688;                    // 0x4688
};

int sub_00000001413ECE00(void*);   // 0x00000001413ECE00

// 0x0000000142D038F0
int sub_0000000142D038F0(Object_142D038F0* pArg1)
{
    return sub_00000001413ECE00(&pArg1->n4688);
}
