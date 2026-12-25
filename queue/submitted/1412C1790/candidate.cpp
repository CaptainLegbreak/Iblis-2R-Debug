// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C1790;
struct Object_1412C1790_1;
struct Object_1412C1790_2;
struct Object_1412C1790_2
{
    char _unk0x00[0x40];
};
struct Object_1412C1790_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_1412C1790_2 t10;                 // 0x10
    unsigned char n50;                      // 0x50
    char _unk0x51[0x57];
    void* pA8;                              // 0xA8
    int nB0;                                // 0xB0
};
struct Object_1412C1790
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_1412C1790_2 t10;                 // 0x10
    unsigned char n50;                      // 0x50
    char _unk0x51[0x57];
    void* pA8;                              // 0xA8
    int nB0;                                // 0xB0
};

void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620

// 0x00000001412C1790
void* sub_00000001412C1790(Object_1412C1790* pArg1, Object_1412C1790_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->t10 = pArg2->t10;
    void* pLocal1 = &pArg1->n50;
    sub_00000001405D8620(pLocal1, &pArg2->n50);
    pArg1->pA8 = pArg2->pA8;
    pArg1->nB0 = pArg2->nB0;
    return pArg1;
}
