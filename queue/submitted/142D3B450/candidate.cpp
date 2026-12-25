// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D3B450;
struct Object_142D3B450_1;
struct Object_142D3B450_2;
struct Object_142D3B450_3;
struct Object_142D3B450_3
{
    char _unk0x00[0x30];
};
struct Object_142D3B450_2
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_142D3B450_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xB7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xB7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0xB7];
    float f2E0;                             // 0x2E0
    Object_142D3B450_2 t2E4;                // 0x2E4
    int n2EC;                               // 0x2EC
    unsigned char n2F0;                     // 0x2F0
    char _unk0x2F1[0x44F];
    unsigned char n740;                     // 0x740
    char _unk0x741[0xFBA7];
    Object_142D3B450_3 t102E8;              // 0x102E8
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_142D3B450
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xB7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xB7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0xB7];
    float f2E0;                             // 0x2E0
    Object_142D3B450_2 t2E4;                // 0x2E4
    int n2EC;                               // 0x2EC
    unsigned char n2F0;                     // 0x2F0
    char _unk0x2F1[0x44F];
    unsigned char n740;                     // 0x740
    char _unk0x741[0xFBA7];
    Object_142D3B450_3 t102E8;              // 0x102E8
};
#pragma pack(pop)

void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
void* sub_0000000142D3A9E0(void*, void*);   // 0x0000000142D3A9E0
void* sub_0000000142D3AD90(void*, void*);   // 0x0000000142D3AD90

// 0x0000000142D3B450
void* sub_0000000142D3B450(Object_142D3B450* pArg1, Object_142D3B450_1* pArg2)
{
    sub_0000000140F67B60(&pArg1->n00, &pArg2->n00);
    sub_0000000140F67B60(&pArg1->nB8, &pArg2->nB8);
    sub_0000000140F67B60(&pArg1->n170, &pArg2->n170);
    sub_0000000140F67B60(&pArg1->n228, &pArg2->n228);
    pArg1->f2E0 = pArg2->f2E0;
    pArg1->t2E4 = pArg2->t2E4;
    pArg1->n2EC = pArg2->n2EC;
    sub_0000000142D3A9E0(&pArg1->n2F0, &pArg2->n2F0);
    sub_0000000142D3AD90(&pArg1->n740, &pArg2->n740);
    pArg1->t102E8 = pArg2->t102E8;
    return pArg1;
}
