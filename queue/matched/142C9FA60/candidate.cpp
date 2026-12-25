// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9F3F0;
struct Object_142C9FA60;
struct Object_142C9FA60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};

void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void sub_0000000142C9D520(void*);   // 0x0000000142C9D520
float sub_0000000142C9F3F0(Object_142C9F3F0*);   // 0x0000000142C9F3F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142C9FA60
void sub_0000000142C9FA60(Object_142C9FA60* pArg1)
{
    sub_0000000142C9F3F0((Object_142C9F3F0*)(&pArg1->n30));
    sub_0000000142B6E9B0(&pArg1->n20);
    sub_0000000142C9D520(&pArg1->n18);
    sub_0000000142B6E9B0(&pArg1->n08);
}
