// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144E040;
struct Object_14144E040
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    unsigned char n10;                      // 0x10
};

float sub_0000000141061040(void*);   // 0x0000000141061040

// 0x000000014144E040
void* sub_000000014144E040(Object_14144E040* pArg1)
{
    pArg1->n00 = 1;
    pArg1->n01 = 1;
    pArg1->n02 = 1;
    pArg1->n03 = 1;
    pArg1->f04 = 0.0f;
    pArg1->f08 = 0.0f;
    pArg1->f0C = 1.0f;
    sub_0000000141061040(&pArg1->n10);
    return pArg1;
}
