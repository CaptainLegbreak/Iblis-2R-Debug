// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C50C20;
struct Object_140C50C20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void sub_0000000140C52450(void*);   // 0x0000000140C52450

// 0x0000000140C50C20
void sub_0000000140C50C20(Object_140C50C20* pArg1)
{
    if (pArg1->n18 != 0)
        sub_0000000140C52450(&pArg1->n00);
}
