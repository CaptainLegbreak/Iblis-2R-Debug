// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143586250;
struct Object_143586250
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xA7];
    unsigned char n138;                     // 0x138
    char _unk0x139[0xF];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x17];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x7];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
};

void sub_0000000143531190(void*);   // 0x0000000143531190
void sub_0000000143586770(void*);   // 0x0000000143586770
void sub_000000014358C350(void*);   // 0x000000014358C350
void sub_000000014358C370(void*);   // 0x000000014358C370
int sub_000000014358C390(void*);   // 0x000000014358C390
void sub_000000014358C480(void*);   // 0x000000014358C480
void sub_000000014358C4E0(void*);   // 0x000000014358C4E0
void sub_000000014378F680(void*);   // 0x000000014378F680
void sub_0000000143796850(void*);   // 0x0000000143796850

// 0x0000000143586250
void sub_0000000143586250(Object_143586250* pArg1)
{
    sub_0000000143586770(pArg1);
    sub_0000000143796850(&pArg1->n138);
    sub_000000014378F680(&pArg1->n160);
    sub_000000014378F680(&pArg1->n168);
    sub_000000014358C370(&pArg1->n170);
    sub_000000014358C480(&pArg1->n148);
    sub_000000014358C390(&pArg1->n90);
    sub_000000014358C350(&pArg1->n60);
    sub_000000014358C4E0(&pArg1->n48);
    sub_0000000143531190(&pArg1->n20);
}
