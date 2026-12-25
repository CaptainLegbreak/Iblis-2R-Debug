// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EE2A40;
struct Object_143EE2A40_1;
struct Object_143EE2A40_2;
struct Object_143EE2A40_3;
struct Object_143EE2A40_3
{
    unsigned char n00;                      // 0x00
};
struct Object_143EE2A40_2
{
    unsigned char n00;                      // 0x00
};
struct Object_143EE2A40_1
{
    char _unk0x00[0x88];
};
struct Object_143EE2A40
{
    void* p00;                              // 0x00
    Object_143EE2A40_1 t08;                 // 0x08
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x27];
    unsigned char n110;                     // 0x110
};

extern char g_00000001489B3418[];   // 0x00000001489B3418
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000143EE0410(void*, unsigned char);   // 0x0000000143EE0410
void* sub_0000000143EE0510(void*, unsigned char);   // 0x0000000143EE0510

// 0x0000000143EE2A40
void* sub_0000000143EE2A40(Object_143EE2A40* pArg1, Object_143EE2A40_1* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = g_00000001489B3418;
    pArg1->t08 = *pArg2;
    pArg1->p90 = pArg3;
    void* pLocal1 = &pArg1->n98;
    D2Value1414FAA90Strc(pLocal1, pArg4);
    Object_143EE2A40_2 tLocal2 = {};
    void* pLocal3 = &pArg1->nC0;
    sub_0000000143EE0510(pLocal3, tLocal2.n00);
    Object_143EE2A40_3 tLocal4 = {};
    void* pLocal5 = &pArg1->nE8;
    sub_0000000143EE0410(pLocal5, tLocal4.n00);
    pArg1->n110 = 0;
    return pArg1;
}
