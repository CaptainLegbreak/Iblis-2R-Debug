// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B816B0;
struct Object_142B816B0
{
    char _unk0x00[0x26E10];
    unsigned char n26E10;                   // 0x26E10
    char _unk0x26E11[0x4017];
    unsigned char n2AE28;                   // 0x2AE28
    char _unk0x2AE29[0x1121F7];
    unsigned char n13D020;                  // 0x13D020
};

void sub_0000000142CE8AF0(void*);   // 0x0000000142CE8AF0
void sub_0000000142CE8D90(void*);   // 0x0000000142CE8D90

// 0x0000000142B816B0
void sub_0000000142B816B0(Object_142B816B0* pArg1)
{
    sub_0000000142CE8D90(&pArg1->n13D020);
    sub_0000000142CE8AF0(&pArg1->n26E10);
    sub_0000000142CE8AF0(&pArg1->n2AE28);
}
