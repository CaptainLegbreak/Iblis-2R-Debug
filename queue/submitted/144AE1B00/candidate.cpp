// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AE1B00;
struct Object_144AE1B00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                      // 0x58
};

void sub_0000000144AE8900(void*);   // 0x0000000144AE8900
void sub_0000000144AE8CC0(void*);   // 0x0000000144AE8CC0
void sub_0000000144AE8CE0(void*);   // 0x0000000144AE8CE0
void sub_0000000144AE8D80(void*);   // 0x0000000144AE8D80

// 0x0000000144AE1B00
void sub_0000000144AE1B00(Object_144AE1B00* pArg1)
{
    sub_0000000144AE8900(&pArg1->n58);
    sub_0000000144AE8D80(&pArg1->n40);
    sub_0000000144AE8CC0(&pArg1->n20);
    sub_0000000144AE8CE0(&pArg1->n00);
}
