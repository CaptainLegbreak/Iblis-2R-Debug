// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DEB610;
struct Object_140DEB610
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x187];
    unsigned char n188;                     // 0x188
};

void sub_0000000140BC19B0(void*);   // 0x0000000140BC19B0
void sub_0000000140DEB570(void*);   // 0x0000000140DEB570

// 0x0000000140DEB610
void sub_0000000140DEB610(Object_140DEB610* pArg1)
{
    sub_0000000140DEB570(&pArg1->n188);
    sub_0000000140BC19B0(&pArg1->n00);
}
