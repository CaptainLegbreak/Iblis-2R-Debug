// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14152B950;
struct Object_14152B950_1;
struct Object_14152B950_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    float f04;                              // 0x04
    float f08;                              // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_14152B950
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    float f04;                              // 0x04
    float f08;                              // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};

void* sub_0000000141528D80(void*, void*);   // 0x0000000141528D80

// 0x000000014152B950
void* sub_000000014152B950(Object_14152B950* pArg1, Object_14152B950_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->f04 = pArg2->f04;
    pArg1->f08 = pArg2->f08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    void* pLocal1 = &pArg1->n18;
    sub_0000000141528D80(pLocal1, &pArg2->n18);
    return pArg1;
}
