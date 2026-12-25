// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EFCDF0;
struct Object_142EFCDF0_1;
struct Object_142EFCDF0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
};
struct Object_142EFCDF0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
};

void* sub_0000000142EFC870(void*, void*);   // 0x0000000142EFC870

// 0x0000000142EFCDF0
void* sub_0000000142EFCDF0(Object_142EFCDF0* pArg1, Object_142EFCDF0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n01 = pArg2->n01;
    pArg1->n04 = pArg2->n04;
    pArg1->f08 = pArg2->f08;
    pArg1->f0C = pArg2->f0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->p20 = pArg2->p20;
    pArg1->p28 = pArg2->p28;
    pArg1->p30 = pArg2->p30;
    pArg1->p38 = pArg2->p38;
    pArg1->p40 = pArg2->p40;
    pArg1->p48 = pArg2->p48;
    pArg1->n50 = pArg2->n50;
    void* pLocal1 = &pArg1->n58;
    sub_0000000142EFC870(pLocal1, &pArg2->n58);
    return pArg1;
}
