// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141560D60;
struct Object_141560D60
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void sub_0000000141560C30(void*);   // 0x0000000141560C30

// 0x0000000141560D60
void sub_0000000141560D60(Object_141560D60* pArg1)
{
    sub_0000000141560C30(&pArg1->n40);
}
