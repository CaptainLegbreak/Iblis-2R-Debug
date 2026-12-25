// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F0250;
struct Object_1431F0250_1;
struct Object_1431F0250_2;
struct Object_1431F0250_1
{
    char _unk0x00[0x30C];
};
struct Object_1431F0250_2
{
    Object_1431F0250_1 t00;                 // 0x00
    char _unk0x30C[0x4];
    unsigned char n310;                     // 0x310
    char _unk0x311[0xF];
    int n320;                               // 0x320
    int n324;                               // 0x324
    int n328;                               // 0x328
    unsigned char n32C;                     // 0x32C
    unsigned char n32D;                     // 0x32D
    char _unk0x32E[0x2];
    int n330;                               // 0x330
    int n334;                               // 0x334
};
struct Object_1431F0250
{
    Object_1431F0250_1 t00;                 // 0x00
    char _unk0x30C[0x4];
    unsigned char n310;                     // 0x310
    char _unk0x311[0xF];
    int n320;                               // 0x320
    int n324;                               // 0x324
    int n328;                               // 0x328
    unsigned char n32C;                     // 0x32C
    unsigned char n32D;                     // 0x32D
    char _unk0x32E[0x2];
    int n330;                               // 0x330
    int n334;                               // 0x334
};

void* sub_00000001431F1010(void*, void*);   // 0x00000001431F1010

// 0x00000001431F0250
void* sub_00000001431F0250(Object_1431F0250* pArg1, Object_1431F0250_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n310;
    sub_00000001431F1010(pLocal1, &pArg2->n310);
    pArg1->n320 = pArg2->n320;
    pArg1->n324 = pArg2->n324;
    pArg1->n328 = pArg2->n328;
    pArg1->n32C = pArg2->n32C;
    pArg1->n32D = pArg2->n32D;
    pArg1->n330 = pArg2->n330;
    pArg1->n334 = pArg2->n334;
    return pArg1;
}
