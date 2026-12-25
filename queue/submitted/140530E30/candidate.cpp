// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140530E30;
struct Object_140530E30
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                      // 0x34
};

void sub_0000000140530B20(void*);   // 0x0000000140530B20

// 0x0000000140530E30
void sub_0000000140530E30(Object_140530E30* pArg1)
{
    sub_0000000140530B20(&pArg1->n34);
    sub_0000000140530B20(&pArg1->n2C);
}
