// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408FCAC0;
struct Object_1408FCAC0_1;
struct Object_1408FCAC0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x57];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x57];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x17];
    void* p118;                             // 0x118
    void* p120;                             // 0x120
    unsigned char n128;                     // 0x128
};
struct Object_1408FCAC0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x57];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x57];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x17];
    void* p118;                             // 0x118
    void* p120;                             // 0x120
    unsigned char n128;                     // 0x128
};

extern char g_0000000145CB8690[];   // 0x0000000145CB8690
void* sub_00000001405D8670(void*, void*);   // 0x00000001405D8670
void* sub_00000001408FC850(void*, void*);   // 0x00000001408FC850
void* sub_00000001408FC8F0(void*, void*);   // 0x00000001408FC8F0
void* sub_00000001408FC990(void*, void*);   // 0x00000001408FC990
void* sub_00000001408FCA10(void*, void*);   // 0x00000001408FCA10

// 0x00000001408FCAC0
void* sub_00000001408FCAC0(Object_1408FCAC0* pArg1, Object_1408FCAC0_1* pArg2)
{
    pArg1->p00 = g_0000000145CB8690;
    void* pLocal1 = &pArg1->n08;
    sub_00000001408FC850(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n28;
    sub_00000001408FC8F0(pLocal2, &pArg2->n28);
    pArg1->n48 = pArg2->n48;
    void* pLocal3 = &pArg1->n50;
    sub_00000001405D8670(pLocal3, &pArg2->n50);
    void* pLocal4 = &pArg1->nA8;
    sub_00000001405D8670(pLocal4, &pArg2->nA8);
    void* pLocal5 = &pArg1->n100;
    sub_00000001408FC990(pLocal5, &pArg2->n100);
    pArg1->p118 = pArg2->p118;
    pArg1->p120 = pArg2->p120;
    void* pLocal6 = &pArg1->n128;
    sub_00000001408FCA10(pLocal6, &pArg2->n128);
    return pArg1;
}
