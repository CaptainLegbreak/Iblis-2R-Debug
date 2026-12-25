// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415E89A0;
struct Object_1415E89A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x2F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x2F];
    unsigned char nF0;                      // 0xF0
};

float sub_00000001415E8970(void*);   // 0x00000001415E8970

// 0x00000001415E89A0
float sub_00000001415E89A0(Object_1415E89A0* pArg1)
{
    sub_00000001415E8970(&pArg1->nF0);
    sub_00000001415E8970(&pArg1->nC0);
    sub_00000001415E8970(&pArg1->n90);
    sub_00000001415E8970(&pArg1->n60);
    sub_00000001415E8970(&pArg1->n30);
    return sub_00000001415E8970(&pArg1->n00);
}
