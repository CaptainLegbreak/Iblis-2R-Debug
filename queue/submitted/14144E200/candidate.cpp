// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144E200;
struct Object_14144E200
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    float f84;                              // 0x84
    float f88;                              // 0x88
    float f8C;                              // 0x8C
    unsigned char n90;                      // 0x90
};

void* sub_0000000140535610(void*);   // 0x0000000140535610
float sub_0000000141061040(void*);   // 0x0000000141061040

// 0x000000014144E200
void* sub_000000014144E200(Object_14144E200* pArg1)
{
    sub_0000000141061040(&pArg1->n00);
    pArg1->f84 = 1.0f;
    pArg1->f88 = 0.0f;
    pArg1->f8C = 0.0f;
    sub_0000000140535610(&pArg1->n90);
    return pArg1;
}
