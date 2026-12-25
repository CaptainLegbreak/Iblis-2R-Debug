// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14152D180;
struct Object_14152D180_1;
struct Object_14152D180_1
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
struct Object_14152D180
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

void* sub_000000014152CFC0(void*, void*);   // 0x000000014152CFC0

// 0x000000014152D180
void* sub_000000014152D180(Object_14152D180* pArg1, Object_14152D180_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->f04 = pArg2->f04;
    pArg1->f08 = pArg2->f08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    sub_000000014152CFC0(&pArg1->n18, &pArg2->n18);
    return pArg1;
}
