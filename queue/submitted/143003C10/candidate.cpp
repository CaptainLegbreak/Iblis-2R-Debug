// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143003C10;
struct Object_143003C10_1;
struct Object_143003C10_2;
struct Object_143003C10_2
{
    char _unk0x00[0x84];
};
struct Object_143003C10_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    Object_143003C10_2 t1C;                 // 0x1C
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
};
struct Object_143003C10
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    Object_143003C10_2 t1C;                 // 0x1C
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
};

void* sub_0000000140385740(void*, void*);   // 0x0000000140385740

// 0x0000000143003C10
void* sub_0000000143003C10(Object_143003C10* pArg1, Object_143003C10_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->f10 = pArg2->f10;
    pArg1->f14 = pArg2->f14;
    pArg1->f18 = pArg2->f18;
    pArg1->t1C = pArg2->t1C;
    pArg1->nA0 = pArg2->nA0;
    void* pLocal1 = &pArg1->nA8;
    sub_0000000140385740(pLocal1, &pArg2->nA8);
    pArg1->nC0 = pArg2->nC0;
    return pArg1;
}
