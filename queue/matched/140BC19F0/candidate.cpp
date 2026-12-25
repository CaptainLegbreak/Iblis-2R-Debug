// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC19F0;
struct Object_140BC19F0_1;
struct Object_140BC19F0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                      // 0x60
};
struct Object_140BC19F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                      // 0x60
};

void* sub_0000000140A1B3C0(void*, void*);   // 0x0000000140A1B3C0
void* sub_0000000140A1B430(void*, void*);   // 0x0000000140A1B430

// 0x0000000140BC19F0
void* sub_0000000140BC19F0(Object_140BC19F0* pArg1, Object_140BC19F0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->f14 = pArg2->f14;
    pArg1->f18 = pArg2->f18;
    sub_0000000140A1B430(&pArg1->n20, &pArg2->n20);
    sub_0000000140A1B3C0(&pArg1->n60, &pArg2->n60);
    return pArg1;
}
