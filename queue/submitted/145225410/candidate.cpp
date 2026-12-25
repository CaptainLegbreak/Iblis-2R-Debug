// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145225410;
struct Object_145225410
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};

void sub_0000000144AB2B90(void*);   // 0x0000000144AB2B90

// 0x0000000145225410
void sub_0000000145225410(Object_145225410* pArg1)
{
    sub_0000000144AB2B90(&pArg1->n20);
    sub_0000000144AB2B90(&pArg1->n10);
}
