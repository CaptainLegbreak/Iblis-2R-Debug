// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435E0C90;
struct Object_1435E0C90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    int n48;                                // 0x48
    unsigned char n4C;                      // 0x4C
    unsigned char n4D;                      // 0x4D
    unsigned char n4E;                      // 0x4E
    unsigned char n4F;                      // 0x4F
    int n50;                                // 0x50
    int n54;                                // 0x54
};

void* sub_00000001435E0A20(void*, void*);   // 0x00000001435E0A20
void* sub_00000001435E0AE0(void*, void*);   // 0x00000001435E0AE0

// 0x00000001435E0C90
void* sub_00000001435E0C90(Object_1435E0C90* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->n10 = nArg4;
    sub_00000001435E0AE0(&pArg1->n18, pArg1->p00);
    sub_00000001435E0A20(&pArg1->n30, pArg1->p00);
    pArg1->n48 = 0;
    pArg1->n4C = 0;
    pArg1->n4D = 0;
    pArg1->n4E = 0;
    pArg1->n4F = 0;
    pArg1->n50 = 0;
    pArg1->n54 = 0;
    return pArg1;
}
