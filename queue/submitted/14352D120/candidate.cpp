// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14352D120;
struct Object_14352D120_1;
struct Object_14352D120_1
{
    char _unk0x00[0x5C];
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x33];
    void* p90;                              // 0x90
    int n98;                                // 0x98
    int n9C;                                // 0x9C
    int nA0;                                // 0xA0
    char _unk0xA4[0x4];
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
};
struct Object_14352D120
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int _unk0x14;
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29;
    short _unk0x2A;
    int _unk0x2C;
    void* p30;                              // 0x30
};

void* sub_00000001434DAC00(void*);   // 0x00000001434DAC00
void* GetAllocator();   // 0x0000000143537290
bool sub_000000014357A410(unsigned char);   // 0x000000014357A410
void* sub_0000000143660EA0(void*, void*);   // 0x0000000143660EA0

// 0x000000014352D120
unsigned char sub_000000014352D120(void** pArg1, Object_14352D120_1* pArg2)
{
    Object_14352D120 tLocal1;
    sub_00000001434DAC00(&tLocal1);
    tLocal1.p00 = pArg2->p90;
    tLocal1.n08 = pArg2->n98;
    tLocal1.n0C = pArg2->n9C;
    tLocal1.p18 = pArg2->pA8;
    tLocal1.n10 = pArg2->nA0;
    tLocal1.p20 = pArg2->pB0;
    tLocal1.n28 = pArg2->n5C;
    tLocal1.p30 = GetAllocator();
    unsigned char nLocal2;
    *pArg1 = sub_0000000143660EA0(&tLocal1, &nLocal2);
    if (!*pArg1)
        return sub_000000014357A410(nLocal2);
    return 0;
}
