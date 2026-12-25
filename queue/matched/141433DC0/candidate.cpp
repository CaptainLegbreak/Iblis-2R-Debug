// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141433DC0;
struct Object_141433DC0_1;
struct Object_141433F60;
struct Object_141433F60_1;
struct Object_141433DC0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    short n0C;                              // 0x0C
    char _unk0x0E[0x2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
};
struct Object_141433DC0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    short n0C;                              // 0x0C
    char _unk0x0E[0x2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141433F60(Object_141433F60*, Object_141433F60_1*);   // 0x0000000141433F60

// 0x0000000141433DC0
void* sub_0000000141433DC0(Object_141433DC0* pArg1, Object_141433DC0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n20;
    pArg1->n24 = pArg2->n24;
    pArg1->p28 = pArg2->p28;
    pArg1->p28 = pArg2->p28;
    pArg1->p28 = pArg2->p28;
    pArg1->p28 = pArg2->p28;
    pArg1->p30 = pArg2->p30;
    pArg1->p38 = pArg2->p38;
    pArg1->n40 = pArg2->n40;
    sub_0000000141433F60((Object_141433F60*)(&pArg1->n48), (Object_141433F60_1*)(&pArg2->n48));
    return pArg1;
}
