// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CF4610;
struct Object_143CF4610_1;
struct Object_143CF4610_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    char _unk0x51[0x57];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x57];
    unsigned char n100;                     // 0x100
    unsigned char n101;                     // 0x101
    unsigned char n102;                     // 0x102
    unsigned char n103;                     // 0x103
    char _unk0x104[0x4];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x2F];
    int n138;                               // 0x138
};
struct Object_143CF4610
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    char _unk0x51[0x57];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x57];
    unsigned char n100;                     // 0x100
    unsigned char n101;                     // 0x101
    unsigned char n102;                     // 0x102
    unsigned char n103;                     // 0x103
    char _unk0x104[0x4];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x2F];
    int n138;                               // 0x138
};

extern char g_0000000145D926D8[];   // 0x0000000145D926D8
void* sub_00000001404B62D0(void*, void*);   // 0x00000001404B62D0
void* sub_0000000140F7FEB0(void*, void*);   // 0x0000000140F7FEB0
void* sub_0000000140F80B00(void*, void*);   // 0x0000000140F80B00

// 0x0000000143CF4610
void* sub_0000000143CF4610(Object_143CF4610* pArg1, Object_143CF4610_1* pArg2)
{
    sub_0000000140F80B00(pArg1, pArg2);
    pArg1->p00 = g_0000000145D926D8;
    pArg1->n40 = pArg2->n40;
    pArg1->p48 = pArg2->p48;
    void* pLocal1 = &pArg1->n50;
    sub_0000000140F7FEB0(pLocal1, &pArg2->n50);
    void* pLocal2 = &pArg1->nA8;
    sub_0000000140F7FEB0(pLocal2, &pArg2->nA8);
    pArg1->n100 = pArg2->n100;
    pArg1->n101 = pArg2->n101;
    pArg1->n102 = pArg2->n102;
    pArg1->n103 = pArg2->n103;
    void* pLocal3 = &pArg1->n108;
    sub_00000001404B62D0(pLocal3, &pArg2->n108);
    pArg1->n138 = pArg2->n138;
    return pArg1;
}
