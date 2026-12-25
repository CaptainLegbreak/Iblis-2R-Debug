// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C92570;
struct Object_142C92570
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
};

void* sub_0000000142C8D330(void*);   // 0x0000000142C8D330
void* sub_0000000142C8D470(void*);   // 0x0000000142C8D470
void* sub_0000000142C8D510(void*);   // 0x0000000142C8D510
void* sub_0000000142C8D5B0(void*);   // 0x0000000142C8D5B0
void* sub_0000000142C8D650(void*);   // 0x0000000142C8D650
void* sub_0000000142C8DDA0(void*);   // 0x0000000142C8DDA0

// 0x0000000142C92570
void* sub_0000000142C92570(Object_142C92570* pArg1)
{
    sub_0000000142C8DDA0(&pArg1->n08);
    pArg1->n20 = 1;
    pArg1->n24 = 1;
    pArg1->n28 = 1;
    sub_0000000142C8D330(&pArg1->n30);
    sub_0000000142C8D510(&pArg1->n50);
    sub_0000000142C8D650(&pArg1->n70);
    sub_0000000142C8D470(&pArg1->n90);
    sub_0000000142C8D650(&pArg1->nB0);
    sub_0000000142C8D5B0(&pArg1->nD0);
    sub_0000000142C8D5B0(&pArg1->nF0);
    return pArg1;
}
