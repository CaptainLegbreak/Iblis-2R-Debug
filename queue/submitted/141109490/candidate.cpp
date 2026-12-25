// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141109490;
struct Object_141109490_1;
struct Object_141109490_1
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_141109490
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70

// 0x0000000141109490
void* sub_0000000141109490(Object_141109490* pArg1, Object_141109490_1* pArg2)
{
    pArg1->f00 = pArg2->f00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140344E70(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n10;
    sub_0000000140344E70(pLocal2, &pArg2->n10);
    return pArg1;
}
