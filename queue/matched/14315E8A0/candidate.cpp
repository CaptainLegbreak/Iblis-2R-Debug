// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14315E8A0;
struct Object_14315E8A0
{
    char _unk0x00[0x1B04];
    unsigned char n1B04;                    // 0x1B04
};

int sub_00000001413ECE00(void*);   // 0x00000001413ECE00

// 0x000000014315E8A0
int sub_000000014315E8A0(Object_14315E8A0* pArg1)
{
    return sub_00000001413ECE00(&pArg1->n1B04);
}
