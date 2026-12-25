// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140387C60;
struct Object_143D41DF0;
struct Object_143D41DF0_1;
struct Object_143D41DF0_2;
struct Object_143D41DF0_3;
struct Object_143D41DF0_3
{
    char _unk0x00[0x8];
};
struct Object_143D41DF0_2
{
    char _unk0x00[0x8];
};
struct Object_143D41DF0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
    char _unk0x17[0x1];
    Object_143D41DF0_2 t18;                 // 0x18
    Object_143D41DF0_3 t20;                 // 0x20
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
struct Object_143D41DF0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
    char _unk0x17[0x1];
    Object_143D41DF0_2 t18;                 // 0x18
    Object_143D41DF0_3 t20;                 // 0x20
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
struct Object_140387C60
{
    void operator=(void*);   // 0x0000000140387C60
};

void sub_00000001415C29B0(void*, void*);   // 0x00000001415C29B0

// 0x0000000143D41DF0
void* sub_0000000143D41DF0(Object_143D41DF0* pArg1, Object_143D41DF0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n15 = pArg2->n15;
    pArg1->n16 = pArg2->n16;
    pArg1->t18 = pArg2->t18;
    pArg1->t20 = pArg2->t20;
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->n30 = pArg2->n30;
    ((Object_140387C60*)(&pArg1->n38))->operator=(&pArg2->n38);
    sub_00000001415C29B0(&pArg1->n48, &pArg2->n48);
    pArg1->n58 = pArg2->n58;
    sub_00000001415C29B0(&pArg1->n60, &pArg2->n60);
    sub_00000001415C29B0(&pArg1->n70, &pArg2->n70);
    sub_00000001415C29B0(&pArg1->n80, &pArg2->n80);
    return pArg1;
}
