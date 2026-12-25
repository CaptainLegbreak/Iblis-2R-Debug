// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14091E830;
struct Object_14091E830_1;
struct Object_14091E830_2;
struct Object_14091E830_2
{
    char _unk0x00[0x1C];
};
struct Object_14091E830_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    float f24;                              // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    Object_14091E830_2 t48;                 // 0x48
    char _unk0x64[0x4];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
};
struct Object_14091E830
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    float f24;                              // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    Object_14091E830_2 t48;                 // 0x48
    char _unk0x64[0x4];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
};

void* sub_000000014091E780(void*, void*);   // 0x000000014091E780

// 0x000000014091E830
void* sub_000000014091E830(Object_14091E830* pArg1, Object_14091E830_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n20;
    pArg1->f24 = pArg2->f24;
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    sub_000000014091E780(&pArg1->n30, &pArg2->n30);
    pArg1->t48 = pArg2->t48;
    pArg1->p68 = pArg2->p68;
    pArg1->p70 = pArg2->p70;
    pArg1->p78 = pArg2->p78;
    pArg1->p80 = pArg2->p80;
    pArg1->p88 = pArg2->p88;
    return pArg1;
}
