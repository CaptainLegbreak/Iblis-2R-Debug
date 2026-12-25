// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F80B90;
struct Object_140F80B90_1;
struct Object_140F80B90_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x57];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x57];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x97];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x97];
    int n220;                               // 0x220
    int n224;                               // 0x224
    int n228;                               // 0x228
    int n22C;                               // 0x22C
    unsigned char n230;                     // 0x230
    unsigned char n231;                     // 0x231
    unsigned char n232;                     // 0x232
    unsigned char n233;                     // 0x233
    unsigned char n234;                     // 0x234
    unsigned char n235;                     // 0x235
    unsigned char n236;                     // 0x236
    unsigned char n237;                     // 0x237
    unsigned char n238;                     // 0x238
    char _unk0x239[0x117];
    int n350;                               // 0x350
    unsigned char n354;                     // 0x354
};
struct Object_140F80B90
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x57];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x57];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x97];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x97];
    int n220;                               // 0x220
    int n224;                               // 0x224
    int n228;                               // 0x228
    int n22C;                               // 0x22C
    unsigned char n230;                     // 0x230
    unsigned char n231;                     // 0x231
    unsigned char n232;                     // 0x232
    unsigned char n233;                     // 0x233
    unsigned char n234;                     // 0x234
    unsigned char n235;                     // 0x235
    unsigned char n236;                     // 0x236
    unsigned char n237;                     // 0x237
    unsigned char n238;                     // 0x238
    char _unk0x239[0x117];
    int n350;                               // 0x350
    unsigned char n354;                     // 0x354
};

extern char g_0000000145D926C8[];   // 0x0000000145D926C8
void* sub_00000001403FBA60(void*, void*);   // 0x00000001403FBA60
void* sub_0000000140F7FE60(void*, void*);   // 0x0000000140F7FE60
void* sub_0000000140F7FF40(void*, void*);   // 0x0000000140F7FF40
void* sub_0000000140F7FFC0(void*, void*);   // 0x0000000140F7FFC0
void* sub_0000000140F80B00(void*, void*);   // 0x0000000140F80B00

// 0x0000000140F80B90
void* sub_0000000140F80B90(Object_140F80B90* pArg1, Object_140F80B90_1* pArg2)
{
    sub_0000000140F80B00(pArg1, pArg2);
    pArg1->p00 = g_0000000145D926C8;
    void* pLocal1 = &pArg1->n40;
    sub_0000000140F7FE60(pLocal1, &pArg2->n40);
    void* pLocal2 = &pArg1->n98;
    sub_0000000140F7FE60(pLocal2, &pArg2->n98);
    void* pLocal3 = &pArg1->nF0;
    sub_0000000140F7FF40(pLocal3, &pArg2->nF0);
    void* pLocal4 = &pArg1->n188;
    sub_0000000140F7FFC0(pLocal4, &pArg2->n188);
    pArg1->n220 = pArg2->n220;
    pArg1->n224 = pArg2->n224;
    pArg1->n228 = pArg2->n228;
    pArg1->n22C = pArg2->n22C;
    pArg1->n230 = pArg2->n230;
    pArg1->n231 = pArg2->n231;
    pArg1->n232 = pArg2->n232;
    pArg1->n233 = pArg2->n233;
    pArg1->n234 = pArg2->n234;
    pArg1->n235 = pArg2->n235;
    pArg1->n236 = pArg2->n236;
    pArg1->n237 = pArg2->n237;
    void* pLocal5 = &pArg1->n238;
    sub_00000001403FBA60(pLocal5, &pArg2->n238);
    pArg1->n350 = pArg2->n350;
    pArg1->n354 = pArg2->n354;
    return pArg1;
}
