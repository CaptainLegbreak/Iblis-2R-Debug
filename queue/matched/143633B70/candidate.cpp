// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143633B70;
struct Object_143633B70_1;
struct Object_143633B70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
};
struct Object_143633B70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
};

void* sub_0000000143633630(void*, void*);   // 0x0000000143633630

// 0x0000000143633B70
void* sub_0000000143633B70(Object_143633B70* pArg1, Object_143633B70_1* pArg2)
{
    sub_0000000143633630(&pArg1->n00, &pArg2->n00);
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n20;
    pArg1->p28 = pArg2->p28;
    pArg1->n30 = pArg2->n30;
    pArg1->n34 = pArg2->n34;
    pArg1->n38 = pArg2->n38;
    pArg1->n3C = pArg2->n3C;
    pArg1->n40 = pArg2->n40;
    return pArg1;
}
