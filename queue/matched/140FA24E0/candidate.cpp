// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FA24E0;
struct Object_140FA24E0_1;
struct Object_140FA24E0_1
{
    char _unk0x00[0xB8];
};
struct Object_140FA24E0
{
    char _unk0x00[0x90];
    Object_140FA24E0_1 at90[1];             // 0x90
    char _unk0x148[0xAC8];
    int anC10[1];                           // 0xC10
    char _unk0xC14[0x174];
    unsigned char nD88;                     // 0xD88
    char _unk0xD89[0x27];
    unsigned char nDB0;                     // 0xDB0
    char _unk0xDB1[0x27];
    unsigned char nDD8;                     // 0xDD8
    char _unk0xDD9[0x27];
    unsigned char nE00;                     // 0xE00
    char _unk0xE01[0x27];
    int nE28;                               // 0xE28
    int nE2C;                               // 0xE2C
    int nE30;                               // 0xE30
    int nE34;                               // 0xE34
    int nE38;                               // 0xE38
    int nE3C;                               // 0xE3C
};

int sub_0000000140FA3B70(int);   // 0x0000000140FA3B70
void* sub_0000000140FA5080(void*, void*);   // 0x0000000140FA5080

// 0x0000000140FA24E0
void sub_0000000140FA24E0(Object_140FA24E0* pArg1)
{
    sub_0000000140FA5080(&pArg1->at90[0], &pArg1->nDD8);
    sub_0000000140FA5080(&pArg1->at90[6], &pArg1->nD88);
    sub_0000000140FA5080(&pArg1->at90[5], &pArg1->nDB0);
    sub_0000000140FA5080(&pArg1->at90[7], &pArg1->nE00);
    pArg1->anC10[1] = sub_0000000140FA3B70(pArg1->nE28);
    pArg1->anC10[2] = sub_0000000140FA3B70(pArg1->nE2C);
    pArg1->anC10[3] = sub_0000000140FA3B70(pArg1->nE30);
    pArg1->anC10[4] = sub_0000000140FA3B70(pArg1->nE34);
    pArg1->anC10[8] = sub_0000000140FA3B70(pArg1->nE38);
    pArg1->anC10[9] = sub_0000000140FA3B70(pArg1->nE3C);
}
