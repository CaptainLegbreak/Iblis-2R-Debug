// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC18A0;
struct Object_140BC18A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

void sub_0000000140BC2A50(void*);   // 0x0000000140BC2A50

// 0x0000000140BC18A0
void sub_0000000140BC18A0(Object_140BC18A0* pArg1)
{
    if (pArg1->n10 != 0)
        sub_0000000140BC2A50(&pArg1->n00);
}
