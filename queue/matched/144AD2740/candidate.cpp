// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AD2740;
struct Object_144AD2740
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xEF];
    unsigned char n110;                     // 0x110
};

void sub_0000000144AD26B0(void*);   // 0x0000000144AD26B0
void sub_0000000144AD2850(void*);   // 0x0000000144AD2850

// 0x0000000144AD2740
void sub_0000000144AD2740(Object_144AD2740* pArg1)
{
    sub_0000000144AD2850(&pArg1->n110);
    sub_0000000144AD26B0(&pArg1->n20);
}
