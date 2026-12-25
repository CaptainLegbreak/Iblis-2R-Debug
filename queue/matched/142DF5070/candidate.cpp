// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF5070;
struct Object_142DF5070
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
};

void sub_0000000142DF54A0(void*);   // 0x0000000142DF54A0

// 0x0000000142DF5070
void sub_0000000142DF5070(Object_142DF5070* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000142DF54A0(&pArg1->n10);
    pArg1->n28 = 0;
}
