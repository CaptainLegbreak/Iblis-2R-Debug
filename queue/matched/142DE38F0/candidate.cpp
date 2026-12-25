// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE38F0;
struct Object_142DE38F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

void sub_0000000142DDE3E0(void*);   // 0x0000000142DDE3E0
void sub_0000000142DE17B0(void*);   // 0x0000000142DE17B0

// 0x0000000142DE38F0
void sub_0000000142DE38F0(Object_142DE38F0* pArg1)
{
    sub_0000000142DDE3E0(&pArg1->n18);
    sub_0000000142DE17B0(&pArg1->n08);
}
