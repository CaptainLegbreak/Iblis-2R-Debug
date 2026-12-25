// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0EDB0;
struct Object_142F0EDB0_1;
struct Object_142F0EDB0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x37];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x37];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x167];
    void* p238;                             // 0x238
    unsigned char n240;                     // 0x240
    char _unk0x241[0x7];
    void* p248;                             // 0x248
};
struct Object_142F0EDB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x37];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x37];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x167];
    void* p238;                             // 0x238
    unsigned char n240;                     // 0x240
    char _unk0x241[0x7];
    void* p248;                             // 0x248
};

void* sub_0000000142F0E730(void*, void*);   // 0x0000000142F0E730
void* sub_0000000142F0E930(void*, void*);   // 0x0000000142F0E930
void* sub_0000000142F0E960(void*, void*);   // 0x0000000142F0E960
void* sub_0000000142F0E990(void*, void*);   // 0x0000000142F0E990

// 0x0000000142F0EDB0
void* sub_0000000142F0EDB0(Object_142F0EDB0* pArg1, Object_142F0EDB0_1* pArg2)
{
    sub_0000000142F0E730(&pArg1->n00, &pArg2->n00);
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    sub_0000000142F0E990(&pArg1->n20, &pArg2->n20);
    pArg1->n58 = pArg2->n58;
    sub_0000000142F0E930(&pArg1->n60, &pArg2->n60);
    sub_0000000142F0E930(&pArg1->n98, &pArg2->n98);
    sub_0000000142F0E960(&pArg1->nD0, &pArg2->nD0);
    pArg1->p238 = pArg2->p238;
    pArg1->n240 = pArg2->n240;
    pArg1->p248 = pArg2->p248;
    return pArg1;
}
