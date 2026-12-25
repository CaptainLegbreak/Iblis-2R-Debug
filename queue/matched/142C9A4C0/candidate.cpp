// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9A4C0;
struct Object_142C9A4C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};

void sub_0000000142C9CAE0(void*);   // 0x0000000142C9CAE0
void sub_0000000142C9D8A0(void*);   // 0x0000000142C9D8A0

// 0x0000000142C9A4C0
void sub_0000000142C9A4C0(Object_142C9A4C0* pArg1)
{
    sub_0000000142C9CAE0(&pArg1->n30);
    sub_0000000142C9D8A0(&pArg1->n10);
}
