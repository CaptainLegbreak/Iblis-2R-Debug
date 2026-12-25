// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405188B0;
struct Object_1405188B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x2F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x2F];
    unsigned char n100;                     // 0x100
};

void sub_00000001405187E0(void*);   // 0x00000001405187E0
void sub_0000000140518820(void*);   // 0x0000000140518820
void sub_0000000140518840(void*);   // 0x0000000140518840
void sub_0000000140518870(void*);   // 0x0000000140518870

// 0x00000001405188B0
void sub_00000001405188B0(Object_1405188B0* pArg1)
{
    sub_0000000140518840(&pArg1->n100);
    sub_0000000140518870(&pArg1->nD0);
    sub_0000000140518870(&pArg1->nA0);
    sub_0000000140518870(&pArg1->n70);
    sub_0000000140518820(&pArg1->n38);
    sub_00000001405187E0(&pArg1->n00);
}
