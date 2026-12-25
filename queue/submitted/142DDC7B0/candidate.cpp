// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDC7B0;
struct Object_142DDC7B0_1;
struct Object_142DDC7B0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x57];
    void* p118;                             // 0x118
    void* p120;                             // 0x120
    float f128;                             // 0x128
    int n12C;                               // 0x12C
    int n130;                               // 0x130
    float f134;                             // 0x134
    int n138;                               // 0x138
    float f13C;                             // 0x13C
    unsigned char n140;                     // 0x140
    char _unk0x141[0x47];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x657];
    int n7E0;                               // 0x7E0
    int n7E4;                               // 0x7E4
    void* p7E8;                             // 0x7E8
};
struct Object_142DDC7B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x57];
    void* p118;                             // 0x118
    void* p120;                             // 0x120
    float f128;                             // 0x128
    int n12C;                               // 0x12C
    int n130;                               // 0x130
    float f134;                             // 0x134
    int n138;                               // 0x138
    float f13C;                             // 0x13C
    unsigned char n140;                     // 0x140
    char _unk0x141[0x47];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x657];
    int n7E0;                               // 0x7E0
    int n7E4;                               // 0x7E4
    void* p7E8;                             // 0x7E8
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620
void* sub_0000000142DDB060(void*, void*);   // 0x0000000142DDB060
void* sub_0000000142DDB120(void*, void*);   // 0x0000000142DDB120

// 0x0000000142DDC7B0
void* sub_0000000142DDC7B0(Object_142DDC7B0* pArg1, Object_142DDC7B0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_000000014052EDD0(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->nC0;
    sub_00000001405D8620(pLocal2, &pArg2->nC0);
    pArg1->p118 = pArg2->p118;
    pArg1->p120 = pArg2->p120;
    pArg1->f128 = pArg2->f128;
    pArg1->n12C = pArg2->n12C;
    pArg1->n130 = pArg2->n130;
    pArg1->f134 = pArg2->f134;
    pArg1->n138 = pArg2->n138;
    pArg1->f13C = pArg2->f13C;
    void* pLocal3 = &pArg1->n140;
    sub_0000000142DDB060(pLocal3, &pArg2->n140);
    void* pLocal4 = &pArg1->n188;
    sub_0000000142DDB120(pLocal4, &pArg2->n188);
    pArg1->n7E0 = pArg2->n7E0;
    pArg1->n7E4 = pArg2->n7E4;
    pArg1->p7E8 = pArg2->p7E8;
    return pArg1;
}
