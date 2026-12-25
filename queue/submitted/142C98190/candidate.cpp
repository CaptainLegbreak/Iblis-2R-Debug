// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C98190;
struct Object_142C98190_1;
struct Object_142C98190_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xB7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xB7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x97];
    int n2C0;                               // 0x2C0
    float f2C4;                             // 0x2C4
    int n2C8;                               // 0x2C8
    float f2CC;                             // 0x2CC
};
struct Object_142C98190
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xB7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xB7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x97];
    int n2C0;                               // 0x2C0
    float f2C4;                             // 0x2C4
    int n2C8;                               // 0x2C8
    float f2CC;                             // 0x2CC
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_0000000140F7FFC0(void*, void*);   // 0x0000000140F7FFC0

// 0x0000000142C98190
void* sub_0000000142C98190(Object_142C98190* pArg1, Object_142C98190_1* pArg2)
{
    Object_142C98190* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->nB8;
    sub_000000014052EDD0(pLocal2, &pArg2->nB8);
    void* pLocal3 = &pArg1->n170;
    sub_000000014052EDD0(pLocal3, &pArg2->n170);
    void* pLocal4 = &pArg1->n228;
    sub_0000000140F7FFC0(pLocal4, &pArg2->n228);
    pArg1->n2C0 = pArg2->n2C0;
    pArg1->f2C4 = pArg2->f2C4;
    pArg1->n2C8 = pArg2->n2C8;
    pArg1->f2CC = pArg2->f2CC;
    return pArg1;
}
