// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141682750;
struct Object_141682750_1;
struct Object_141682750_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                      // 0x50
};
struct Object_141682750
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                      // 0x50
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000140504B80(void*, void*);   // 0x0000000140504B80
void* sub_0000000141682560(void*, void*);   // 0x0000000141682560

// 0x0000000141682750
void* sub_0000000141682750(Object_141682750* pArg1, Object_141682750_1* pArg2)
{
    Object_141682750* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_0000000140504B80(pLocal2, &pArg2->n28);
    pArg1->n40 = pArg2->n40;
    pArg1->n44 = pArg2->n44;
    pArg1->n48 = pArg2->n48;
    void* pLocal3 = &pArg1->n50;
    sub_0000000141682560(pLocal3, &pArg2->n50);
    return pArg1;
}
