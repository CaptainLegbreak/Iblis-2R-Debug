// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A5FE00;
struct Object_140A5FE00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};

void sub_0000000140A60F90(void*);   // 0x0000000140A60F90

// 0x0000000140A5FE00
void sub_0000000140A5FE00(Object_140A5FE00* pArg1)
{
    if (pArg1->n20 != 0)
        sub_0000000140A60F90(&pArg1->n00);
}
