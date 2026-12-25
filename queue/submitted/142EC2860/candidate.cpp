// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EC2860;
struct Object_142EC2860
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x97];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x3];
    float f11C;                             // 0x11C
    float f120;                             // 0x120
    float f124;                             // 0x124
    float f128;                             // 0x128
};

void* sub_0000000141102A90(void*, int);   // 0x0000000141102A90
void* sub_0000000142ECACF0(void*);   // 0x0000000142ECACF0
void* sub_0000000142ECB1B0(void*);   // 0x0000000142ECB1B0

// 0x0000000142EC2860
void* sub_0000000142EC2860(Object_142EC2860* pArg1)
{
    sub_0000000142ECB1B0(&pArg1->n00);
    sub_0000000142ECACF0(&pArg1->n80);
    void* pLocal1 = &pArg1->n118;
    sub_0000000141102A90(pLocal1, 0);
    pArg1->f11C = -1.0f;
    pArg1->f120 = -1.0f;
    pArg1->f124 = pArg1->f11C;
    pArg1->f128 = pArg1->f120;
    return pArg1;
}
