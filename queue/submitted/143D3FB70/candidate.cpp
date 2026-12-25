// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3FB70;
struct Object_143D3FB70_1;
struct Object_143D3FB70_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
    char _unk0x17[0x1];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
};
struct Object_143D3FB70
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
    char _unk0x17[0x1];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
};

void* sub_00000001403852F0(void*, void*);   // 0x00000001403852F0
void* sub_00000001415C1740(void*, void*);   // 0x00000001415C1740
void* sub_0000000143CD56C0(void*, void*);   // 0x0000000143CD56C0

// 0x0000000143D3FB70
void* sub_0000000143D3FB70(Object_143D3FB70* pArg1, Object_143D3FB70_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n15 = pArg2->n15;
    pArg1->n16 = pArg2->n16;
    void* pLocal1 = &pArg1->n18;
    sub_0000000143CD56C0(pLocal1, &pArg2->n18);
    void* pLocal2 = &pArg1->n20;
    sub_0000000143CD56C0(pLocal2, &pArg2->n20);
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->n30 = pArg2->n30;
    void* pLocal3 = &pArg1->n38;
    sub_00000001403852F0(pLocal3, &pArg2->n38);
    void* pLocal4 = &pArg1->n48;
    sub_00000001415C1740(pLocal4, &pArg2->n48);
    pArg1->n58 = pArg2->n58;
    void* pLocal5 = &pArg1->n60;
    sub_00000001415C1740(pLocal5, &pArg2->n60);
    void* pLocal6 = &pArg1->n70;
    sub_00000001415C1740(pLocal6, &pArg2->n70);
    void* pLocal7 = &pArg1->n80;
    sub_00000001415C1740(pLocal7, &pArg2->n80);
    return pArg1;
}
