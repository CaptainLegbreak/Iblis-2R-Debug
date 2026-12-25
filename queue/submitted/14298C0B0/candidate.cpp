// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298C0B0;
struct Object_14298C0B0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x000000014298C0B0
void sub_000000014298C0B0(Object_14298C0B0* pArg1, float fArg2)
{
    pArg1->f00 -= fArg2;
    pArg1->f04 -= fArg2;
    pArg1->f08 += fArg2;
    pArg1->f0C += fArg2;
}
