// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CAC3B0;
struct Object_143CAC3B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x6F];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x127];
    unsigned char n210;                     // 0x210
};

void sub_0000000140386F50(void*);   // 0x0000000140386F50
void sub_00000001403FCA90(void*);   // 0x00000001403FCA90
void sub_0000000140678E30(void*);   // 0x0000000140678E30
void sub_00000001415A0760(void*);   // 0x00000001415A0760

// 0x0000000143CAC3B0
void sub_0000000143CAC3B0(Object_143CAC3B0* pArg1)
{
    sub_0000000140678E30(&pArg1->n210);
    sub_00000001403FCA90(&pArg1->nE8);
    sub_0000000140386F50(&pArg1->nD8);
    sub_00000001415A0760(&pArg1->n68);
    sub_00000001415A0760(&pArg1->n10);
}
