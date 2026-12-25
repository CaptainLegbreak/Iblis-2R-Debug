// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412BFBA0;
struct Object_1412BFBA0_1;
struct Object_1412BFBA0_2;
struct Object_1412BFBA0_1
{
    char _unk0x00[0x84];
};
struct Object_1412BFBA0_2
{
    Object_1412BFBA0_1 t00;                 // 0x00
    float f84;                              // 0x84
    float f88;                              // 0x88
    float f8C;                              // 0x8C
    unsigned char n90;                      // 0x90
};
struct Object_1412BFBA0
{
    Object_1412BFBA0_1 t00;                 // 0x00
    float f84;                              // 0x84
    float f88;                              // 0x88
    float f8C;                              // 0x8C
    unsigned char n90;                      // 0x90
};

void* sub_00000001404EDC60(void*, void*);   // 0x00000001404EDC60

// 0x00000001412BFBA0
void* sub_00000001412BFBA0(Object_1412BFBA0* pArg1, Object_1412BFBA0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->f84 = pArg2->f84;
    pArg1->f88 = pArg2->f88;
    pArg1->f8C = pArg2->f8C;
    void* pLocal1 = &pArg1->n90;
    sub_00000001404EDC60(pLocal1, &pArg2->n90);
    return pArg1;
}
