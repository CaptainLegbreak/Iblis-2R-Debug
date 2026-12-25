// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EA6230;
struct Object_142EA6230_1;
struct Object_142EA6230_2;
struct Object_142EA6230_3;
struct Object_142EA6230_4;
struct Object_142EA6230_4
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
};
struct Object_142EA6230_3
{
    char _unk0x00[0xC];
};
struct Object_142EA6230_1
{
    char _unk0x00[0xC];
};
struct Object_142EA6230_2
{
    Object_142EA6230_1 t00;                 // 0x00
    Object_142EA6230_3 t0C;                 // 0x0C
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    int nD0;                                // 0xD0
    char _unk0xD4[0x14];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x57];
    unsigned char n140;                     // 0x140
    unsigned char n141;                     // 0x141
    unsigned char n142;                     // 0x142
    unsigned char n143;                     // 0x143
    unsigned char n144;                     // 0x144
};
struct Object_142EA6230
{
    Object_142EA6230_1 t00;                 // 0x00
    Object_142EA6230_3 t0C;                 // 0x0C
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    int nD0;                                // 0xD0
    char _unk0xD4[0x14];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x6B];
    Object_142EA6230_4 t154;                // 0x154
};

void* sub_0000000140BC8B20(void*, void*);   // 0x0000000140BC8B20
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60

// 0x0000000142EA6230
bool sub_0000000142EA6230(void* pArg1, int nArg2, Object_142EA6230_2* pArg3, Object_142EA6230* pArg4)
{
    pArg4->t00 = pArg3->t00;
    pArg4->t0C = pArg3->t0C;
    sub_0000000140F67B60(&pArg4->n18, &pArg3->n18);
    pArg4->nD0 = pArg3->nD0;
    sub_0000000140BC8B20(&pArg4->nE8, &pArg3->nE8);
    Object_142EA6230_4 tLocal1;
    tLocal1.n00 = pArg3->n140;
    tLocal1.n01 = pArg3->n141;
    tLocal1.n02 = pArg3->n142;
    tLocal1.n03 = pArg3->n143;
    tLocal1.n04 = pArg3->n144;
    tLocal1.n05 = 0;
    pArg4->t154 = tLocal1;
    return true;
}
