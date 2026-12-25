// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141441EE0;
struct Object_141441EE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x0000000141441EE0
void sub_0000000141441EE0(Object_141441EE0* pArg1, float fArg2)
{
    pArg1->f04 = fArg2;
    pArg1->f08 = pArg1->f04;
    pArg1->f0C = 0.0f;
    pArg1->n00 = 0;
}
