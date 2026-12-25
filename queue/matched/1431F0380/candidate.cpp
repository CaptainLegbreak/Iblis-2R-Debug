// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F0380;
struct Object_1431F0380_1;
struct Object_1431F0380_2;
struct Object_1431F0380_1
{
    char _unk0x00[0x30C];
};
struct Object_1431F0380_2
{
    Object_1431F0380_1 t00;                 // 0x00
};
struct Object_1431F0380
{
    Object_1431F0380_1 t00;                 // 0x00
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

void* sub_00000001431F1080(void*, void*);   // 0x00000001431F1080

// 0x00000001431F0380
void* sub_00000001431F0380(Object_1431F0380* pArg1, Object_1431F0380_2* pArg2, void* pArg3, int* pArg4, int* pArg5, int* pArg6, unsigned char* pArg7, unsigned char* pArg8, int* pArg9, int* pArg10)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n310;
    sub_00000001431F1080(pLocal1, pArg3);
    pArg1->n320 = *pArg4;
    pArg1->n324 = *pArg5;
    pArg1->n328 = *pArg6;
    pArg1->n32C = *pArg7;
    pArg1->n32D = *pArg8;
    pArg1->n330 = *pArg9;
    pArg1->n334 = *pArg10;
    return pArg1;
}
