// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101CE70;
struct Object_143354D10;
struct Object_143354D10_1;
struct Object_143354D10_1
{
    char _unk0x00[0x288];
    unsigned char n288;                     // 0x288
};
struct Object_143354D10
{
    void* p00;                              // 0x00
    char _unk0x08[0x68];
    Object_143354D10_1* p70;                // 0x70
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    int nB0;                                // 0xB0
    char _unk0xB4[0x4];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    void* pD0;                              // 0xD0
};

extern char g_00000001481A8350[];   // 0x00000001481A8350
void* sub_000000014101C900(void*);   // 0x000000014101C900
void* sub_000000014101CAB0(void*);   // 0x000000014101CAB0
void* sub_000000014101CE70(Object_14101CE70*);   // 0x000000014101CE70
void* sub_00000001433BDFE0(void*, void*);   // 0x00000001433BDFE0

// 0x0000000143354D10
void* sub_0000000143354D10(Object_143354D10* pArg1, Object_143354D10_1* pArg2)
{
    sub_00000001433BDFE0(pArg1, pArg2);
    pArg1->p00 = g_00000001481A8350;
    pArg1->p70 = pArg2;
    sub_000000014101CAB0(&pArg1->n78);
    sub_000000014101C900(&pArg1->n90);
    pArg1->nB0 = 0;
    sub_000000014101CE70((Object_14101CE70*)(&pArg1->nB8));
    pArg1->pD0 = &pArg2->n288;
    return pArg1;
}
