// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143058FC0;
struct Object_143058FC0_1;
struct Object_143058FC0_2;
struct Object_143058FC0_3;
struct Object_143058FC0_4;
struct Object_143058FC0_5;
struct Object_143058FC0_5
{
    char _unk0x00[0xB];
};
struct Object_143058FC0_4
{
    char _unk0x00[0x4];
};
struct Object_143058FC0_3
{
    char _unk0x00[0x14];
};
struct Object_143058FC0_2
{
    char _unk0x00[0x42];
};
struct Object_143058FC0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    Object_143058FC0_2 tB8;                 // 0xB8
    char _unk0xFA[0x2];
    Object_143058FC0_3 tFC;                 // 0xFC
    Object_143058FC0_4 t110;                // 0x110
    Object_143058FC0_5 t114;                // 0x114
    unsigned char n11F;                     // 0x11F
    int n120;                               // 0x120
};
struct Object_143058FC0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    Object_143058FC0_2 tB8;                 // 0xB8
    char _unk0xFA[0x2];
    Object_143058FC0_3 tFC;                 // 0xFC
    Object_143058FC0_4 t110;                // 0x110
    Object_143058FC0_5 t114;                // 0x114
    unsigned char n11F;                     // 0x11F
    int n120;                               // 0x120
};

void* sub_0000000142B6DD10(void*, void*);   // 0x0000000142B6DD10
void* sub_0000000143058110(void*, void*);   // 0x0000000143058110
void* sub_00000001430587D0(void*, void*);   // 0x00000001430587D0
void* sub_0000000143058830(void*, void*);   // 0x0000000143058830
void* sub_0000000143058890(void*, void*);   // 0x0000000143058890
void* sub_00000001430588F0(void*, void*);   // 0x00000001430588F0

// 0x0000000143058FC0
void* sub_0000000143058FC0(Object_143058FC0* pArg1, Object_143058FC0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000142B6DD10(pLocal1, &pArg2->n08);
    pArg1->n18 = pArg2->n18;
    void* pLocal2 = &pArg1->n20;
    sub_00000001430587D0(pLocal2, &pArg2->n20);
    void* pLocal3 = &pArg1->n40;
    sub_0000000143058830(pLocal3, &pArg2->n40);
    void* pLocal4 = &pArg1->n60;
    sub_00000001430588F0(pLocal4, &pArg2->n60);
    void* pLocal5 = &pArg1->n80;
    sub_0000000143058890(pLocal5, &pArg2->n80);
    void* pLocal6 = &pArg1->nA0;
    sub_0000000143058110(pLocal6, &pArg2->nA0);
    pArg1->tB8 = pArg2->tB8;
    pArg1->tFC = pArg2->tFC;
    pArg1->t110 = pArg2->t110;
    pArg1->t114 = pArg2->t114;
    pArg1->n11F = pArg2->n11F;
    pArg1->n120 = pArg2->n120;
    return pArg1;
}
