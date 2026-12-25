// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14524CDA0;
struct Object_14524CDA0_1;
struct Object_14524CDA0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    int n98;                                // 0x98
};
struct Object_14524CDA0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    int n98;                                // 0x98
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000145167DB0(void*, void*);   // 0x0000000145167DB0

// 0x000000014524CDA0
void* sub_000000014524CDA0(Object_14524CDA0* pArg1, Object_14524CDA0_1* pArg2)
{
    Object_14524CDA0* pLocal1 = pArg1;
    sub_0000000145167DB0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n38;
    sub_0000000145167DB0(pLocal2, &pArg2->n38);
    void* pLocal3 = &pArg1->n70;
    sub_0000000140335390(pLocal3, &pArg2->n70);
    pArg1->n98 = pArg2->n98;
    return pArg1;
}
