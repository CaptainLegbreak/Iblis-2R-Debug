// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144E180;
struct Object_14144E180
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x83];
    float f108;                             // 0x108
    unsigned char n10C;                     // 0x10C
    unsigned char n10D;                     // 0x10D
};

float sub_0000000141061040(void*);   // 0x0000000141061040

// 0x000000014144E180
void* sub_000000014144E180(Object_14144E180* pArg1)
{
    sub_0000000141061040(&pArg1->n00);
    sub_0000000141061040(&pArg1->n84);
    pArg1->f108 = 1.0f;
    pArg1->n10C = 0;
    pArg1->n10D = 0;
    return pArg1;
}
