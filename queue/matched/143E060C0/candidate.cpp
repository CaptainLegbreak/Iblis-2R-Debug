// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E060C0;
struct Object_143E060C0_1;
struct Object_143E060C0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x4F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x5F];
    unsigned char nE0;                      // 0xE0
};
struct Object_143E060C0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x4F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x5F];
    unsigned char nE0;                      // 0xE0
};

void* sub_0000000141980B90(void*, void*);   // 0x0000000141980B90
void* sub_0000000143C98B90(void*, void*);   // 0x0000000143C98B90
void* sub_0000000143E05FA0(void*, void*);   // 0x0000000143E05FA0

// 0x0000000143E060C0
void* sub_0000000143E060C0(Object_143E060C0* pArg1, Object_143E060C0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->p08 = pArg2->p08;
    pArg1->p10 = pArg2->p10;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    pArg1->p20 = pArg2->p20;
    pArg1->n28 = pArg2->n28;
    void* pLocal1 = &pArg1->n30;
    sub_0000000141980B90(pLocal1, &pArg2->n30);
    void* pLocal2 = &pArg1->n80;
    sub_0000000143C98B90(pLocal2, &pArg2->n80);
    void* pLocal3 = &pArg1->nE0;
    sub_0000000143E05FA0(pLocal3, &pArg2->nE0);
    return pArg1;
}
