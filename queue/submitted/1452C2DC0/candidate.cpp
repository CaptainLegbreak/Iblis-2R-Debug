// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452C2DC0;
struct Object_1452C2DC0_1;
struct Object_1452C2DC0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x37];
    unsigned char n50;                      // 0x50
};
struct Object_1452C2DC0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x37];
    unsigned char n50;                      // 0x50
};

void* sub_00000001452C2990(void*, void*);   // 0x00000001452C2990
void* sub_00000001452C29F0(void*, void*);   // 0x00000001452C29F0
void* sub_00000001452C2D50(void*, void*);   // 0x00000001452C2D50

// 0x00000001452C2DC0
void* sub_00000001452C2DC0(Object_1452C2DC0* pArg1, Object_1452C2DC0_1* pArg2)
{
    sub_00000001452C2D50(pArg1, pArg2);
    pArg1->p08 = pArg2->p08;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    sub_00000001452C2990(&pArg1->n18, &pArg2->n18);
    sub_00000001452C29F0(&pArg1->n50, &pArg2->n50);
    return pArg1;
}
