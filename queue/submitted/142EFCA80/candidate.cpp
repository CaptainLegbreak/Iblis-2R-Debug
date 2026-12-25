// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EFCA80;
struct Object_142EFCA80_1;
struct Object_142EFCA80_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
};
struct Object_142EFCA80
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
};

void* sub_0000000142EFC870(void*, void*);   // 0x0000000142EFC870
void* sub_0000000142EFC960(void*, void*);   // 0x0000000142EFC960

// 0x0000000142EFCA80
void* sub_0000000142EFCA80(Object_142EFCA80* pArg1, Object_142EFCA80_1* pArg2)
{
    pArg1->f00 = pArg2->f00;
    pArg1->f04 = pArg2->f04;
    pArg1->f08 = pArg2->f08;
    pArg1->f0C = pArg2->f0C;
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg1->p20 = pArg2->p20;
    pArg1->p28 = pArg2->p28;
    pArg1->p30 = pArg2->p30;
    void* pLocal1 = &pArg1->n38;
    sub_0000000142EFC960(pLocal1, &pArg2->n38);
    void* pLocal2 = &pArg1->n58;
    sub_0000000142EFC870(pLocal2, &pArg2->n58);
    return pArg1;
}
