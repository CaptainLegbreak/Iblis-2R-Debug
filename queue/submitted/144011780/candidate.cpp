// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144011780;
struct Object_144011780
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x57];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x57];
    unsigned char n160;                     // 0x160
};

float sub_0000000144011740(void*);   // 0x0000000144011740

// 0x0000000144011780
float sub_0000000144011780(Object_144011780* pArg1)
{
    sub_0000000144011740(&pArg1->n160);
    sub_0000000144011740(&pArg1->n108);
    sub_0000000144011740(&pArg1->nB0);
    sub_0000000144011740(&pArg1->n58);
    return sub_0000000144011740(&pArg1->n00);
}
