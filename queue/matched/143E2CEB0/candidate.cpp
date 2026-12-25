// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E2CEB0;
struct Object_143E2CEB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x37];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x117];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x117];
    unsigned char n388;                     // 0x388
};

float sub_0000000140386330(void*);   // 0x0000000140386330
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00

// 0x0000000143E2CEB0
float sub_0000000143E2CEB0(Object_143E2CEB0* pArg1)
{
    sub_0000000140386330(&pArg1->n388);
    sub_0000000140386330(&pArg1->n270);
    sub_0000000140386330(&pArg1->n158);
    sub_00000001403D4E00(&pArg1->n120);
    return sub_0000000140386330(&pArg1->n08);
}
