// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1A010;
struct Object_140A1A010_1;
struct Object_140A1A010_1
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
struct Object_140A1A010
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

void* sub_0000000140A19170(void*, void*);   // 0x0000000140A19170
void* sub_0000000140A193C0(void*, void*);   // 0x0000000140A193C0

// 0x0000000140A1A010
void* sub_0000000140A1A010(Object_140A1A010* pArg1, Object_140A1A010_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->f14 = pArg2->f14;
    pArg1->f18 = pArg2->f18;
    void* pLocal1 = &pArg1->n20;
    sub_0000000140A193C0(pLocal1, &pArg2->n20);
    void* pLocal2 = &pArg1->n60;
    sub_0000000140A19170(pLocal2, &pArg2->n60);
    return pArg1;
}
