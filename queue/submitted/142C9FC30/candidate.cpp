// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9FC30;
struct Object_142C9FC30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
};

void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void sub_0000000142C9D520(void*);   // 0x0000000142C9D520
void sub_0000000142CA0E20(void*);   // 0x0000000142CA0E20

// 0x0000000142C9FC30
void sub_0000000142C9FC30(Object_142C9FC30* pArg1)
{
    sub_0000000142CA0E20(&pArg1->n60);
    sub_0000000142C9D520(&pArg1->n30);
    sub_0000000142C9D520(&pArg1->n28);
    sub_0000000142B6E9B0(&pArg1->n18);
    sub_0000000142B6E9B0(&pArg1->n08);
}
