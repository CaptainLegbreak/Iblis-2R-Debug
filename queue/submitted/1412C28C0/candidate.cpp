// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C28C0;
struct Object_1412C28C0_1;
struct Object_1412C28C0_2;
struct Object_1412C28C0_3;
struct Object_1412C28C0_3
{
    char _unk0x00[0x40];
};
struct Object_1412C28C0_1
{
    char _unk0x00[0x8];
};
struct Object_1412C28C0_2
{
    Object_1412C28C0_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x57];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x57];
    Object_1412C28C0_3 t170;                // 0x170
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0xB7];
    unsigned char n268;                     // 0x268
    char _unk0x269[0xF];
    unsigned char n278;                     // 0x278
    char _unk0x279[0xF];
    unsigned char n288;                     // 0x288
};
struct Object_1412C28C0
{
    Object_1412C28C0_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x57];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x57];
    Object_1412C28C0_3 t170;                // 0x170
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0xB7];
    unsigned char n268;                     // 0x268
    char _unk0x269[0xF];
    unsigned char n278;                     // 0x278
    char _unk0x279[0xF];
    unsigned char n288;                     // 0x288
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620
void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40
void* sub_0000000141062F40(void*, void*);   // 0x0000000141062F40

// 0x00000001412C28C0
void* sub_00000001412C28C0(Object_1412C28C0* pArg1, Object_1412C28C0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n08;
    sub_000000014052EDD0(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->nC0;
    sub_00000001405D8620(pLocal2, &pArg2->nC0);
    void* pLocal3 = &pArg1->n118;
    sub_00000001405D8620(pLocal3, &pArg2->n118);
    pArg1->t170 = pArg2->t170;
    void* pLocal4 = &pArg1->n1B0;
    sub_000000014052EDD0(pLocal4, &pArg2->n1B0);
    void* pLocal5 = &pArg1->n268;
    sub_0000000141062F40(pLocal5, &pArg2->n268);
    void* pLocal6 = &pArg1->n278;
    sub_0000000140675A40(pLocal6, &pArg2->n278);
    pArg1->n288 = pArg2->n288;
    return pArg1;
}
