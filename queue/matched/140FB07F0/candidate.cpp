// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB07F0;
struct Object_140FB07F0_1;
struct Object_140FB07F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x97];
    int nF0;                                // 0xF0
    char _unk0xF4[0x4];
    void* pF8;                              // 0xF8
    void* p100;                             // 0x100
    unsigned char n108;                     // 0x108
    unsigned char n109;                     // 0x109
    char _unk0x10A[0x2];
    int n10C;                               // 0x10C
    unsigned char n110;                     // 0x110
};
struct Object_140FB07F0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x97];
    int nF0;                                // 0xF0
    char _unk0xF4[0x4];
    void* pF8;                              // 0xF8
    void* p100;                             // 0x100
    unsigned char n108;                     // 0x108
    unsigned char n109;                     // 0x109
    char _unk0x10A[0x2];
    int n10C;                               // 0x10C
    unsigned char n110;                     // 0x110
};

void* sub_0000000140F7FE60(void*, void*);   // 0x0000000140F7FE60
void* sub_0000000140F7FF40(void*, void*);   // 0x0000000140F7FF40
void* sub_0000000140FB0070(void*, void*);   // 0x0000000140FB0070

// 0x0000000140FB07F0
void* sub_0000000140FB07F0(Object_140FB07F0* pArg1, Object_140FB07F0_1* pArg2)
{
    Object_140FB07F0* pLocal1 = pArg1;
    sub_0000000140F7FE60(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n58;
    sub_0000000140F7FF40(pLocal2, &pArg2->n58);
    pArg1->nF0 = pArg2->nF0;
    pArg1->pF8 = pArg2->pF8;
    pArg1->p100 = pArg2->p100;
    pArg1->n108 = pArg2->n108;
    pArg1->n109 = pArg2->n109;
    pArg1->n10C = pArg2->n10C;
    void* pLocal3 = &pArg1->n110;
    sub_0000000140FB0070(pLocal3, &pArg2->n110);
    return pArg1;
}
