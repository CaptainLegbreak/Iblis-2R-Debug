// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14177E770;
struct Object_14177E770_1;
struct Object_14177E770_2;
struct Object_14177E770_2
{
    char _unk0x00[0x8];
};
struct Object_14177E770_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x47];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x47];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x47];
    Object_14177E770_2 t100;                // 0x100
    unsigned char n108;                     // 0x108
};
struct Object_14177E770
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x47];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x47];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x47];
    Object_14177E770_2 t100;                // 0x100
    unsigned char n108;                     // 0x108
};

void* sub_00000001406C7760(void*, void*);   // 0x00000001406C7760
void* sub_0000000141090760(void*, void*);   // 0x0000000141090760

// 0x000000014177E770
void* sub_000000014177E770(Object_14177E770* pArg1, Object_14177E770_1* pArg2)
{
    Object_14177E770* pLocal1 = pArg1;
    sub_00000001406C7760(pLocal1, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->p18 = pArg2->p18;
    pArg1->n20 = pArg2->n20;
    void* pLocal2 = &pArg1->n28;
    sub_0000000141090760(pLocal2, &pArg2->n28);
    void* pLocal3 = &pArg1->n70;
    sub_0000000141090760(pLocal3, &pArg2->n70);
    void* pLocal4 = &pArg1->nB8;
    sub_0000000141090760(pLocal4, &pArg2->nB8);
    pArg1->t100 = pArg2->t100;
    pArg1->n108 = pArg2->n108;
    return pArg1;
}
