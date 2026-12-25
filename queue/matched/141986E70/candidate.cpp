// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141986E70;
struct Object_141986E70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

void sub_000000014198DC40(void*);   // 0x000000014198DC40
void sub_00000001437954A0(void*);   // 0x00000001437954A0

// 0x0000000141986E70
void sub_0000000141986E70(Object_141986E70* pArg1)
{
    sub_00000001437954A0(&pArg1->n00);
    sub_000000014198DC40(&pArg1->n28);
}
