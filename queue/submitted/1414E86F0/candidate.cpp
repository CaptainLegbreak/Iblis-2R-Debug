// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414E86F0;
struct Object_1414E86F0_1;
struct Object_1414E86F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x11F];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xF];
    unsigned char n180;                     // 0x180
    unsigned char n181;                     // 0x181
};
struct Object_1414E86F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x11F];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xF];
    unsigned char n180;                     // 0x180
    unsigned char n181;                     // 0x181
};

void sub_0000000140638A30(void*, void*);   // 0x0000000140638A30
void sub_0000000141523860(void*, void*);   // 0x0000000141523860
void sub_0000000141523F50(void*, void*);   // 0x0000000141523F50
void sub_00000001415241A0(void*, void*);   // 0x00000001415241A0

// 0x00000001414E86F0
void sub_00000001414E86F0(Object_1414E86F0* pArg1, Object_1414E86F0_1* pArg2)
{
    sub_00000001415241A0(&pArg1->n00, &pArg2->n00);
    sub_0000000141523F50(&pArg1->n50, &pArg2->n50);
    sub_0000000141523860(&pArg1->n170, &pArg2->n170);
    sub_0000000140638A30(&pArg1->n180, &pArg2->n180);
    sub_0000000140638A30(&pArg1->n181, &pArg2->n181);
}
