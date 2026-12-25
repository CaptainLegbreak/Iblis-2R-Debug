// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451572B0;
struct Object_1451572B0_1;
struct Object_1451572B0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x2F];
    unsigned char n70;                      // 0x70
};
struct Object_1451572B0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x2F];
    unsigned char n70;                      // 0x70
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000140645240(void*, void*);   // 0x0000000140645240
void* sub_00000001415C1740(void*, void*);   // 0x00000001415C1740
void* sub_0000000145156BF0(void*, void*);   // 0x0000000145156BF0

// 0x00000001451572B0
void* sub_00000001451572B0(Object_1451572B0* pArg1, Object_1451572B0_1* pArg2)
{
    Object_1451572B0* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_0000000145156BF0(pLocal2, &pArg2->n28);
    pArg1->n38 = pArg2->n38;
    void* pLocal3 = &pArg1->n40;
    sub_0000000140645240(pLocal3, &pArg2->n40);
    void* pLocal4 = &pArg1->n70;
    sub_00000001415C1740(pLocal4, &pArg2->n70);
    return pArg1;
}
