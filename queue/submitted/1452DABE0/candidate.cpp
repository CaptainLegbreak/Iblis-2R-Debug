// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452DABE0;
struct Object_1452DABE0_1;
struct Object_1452DABE0_2;
struct Object_1452DABE0_3;
struct Object_1452DABE0_3
{
    char _unk0x00[0x8];
};
struct Object_1452DABE0_2
{
    char _unk0x00[0x8];
};
struct Object_1452DABE0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    Object_1452DABE0_2 t38;                 // 0x38
    void* p40;                              // 0x40
    Object_1452DABE0_3 t48;                 // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
};
struct Object_1452DABE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    Object_1452DABE0_2 t38;                 // 0x38
    void* p40;                              // 0x40
    Object_1452DABE0_3 t48;                 // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x00000001452DABE0
void* sub_00000001452DABE0(Object_1452DABE0* pArg1, Object_1452DABE0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140335390(pLocal1, &pArg2->n10);
    pArg1->t38 = pArg2->t38;
    pArg1->p40 = pArg2->p40;
    pArg1->t48 = pArg2->t48;
    pArg1->n50 = pArg2->n50;
    void* pLocal2 = &pArg1->n58;
    sub_0000000140335390(pLocal2, &pArg2->n58);
    pArg1->n80 = pArg2->n80;
    return pArg1;
}
