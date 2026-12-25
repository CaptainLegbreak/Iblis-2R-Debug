// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D8B860;
struct Object_142D8B860_1;
struct Object_142D8B860_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
};
struct Object_142D8B860
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_00000001412AEB50(void*, void*);   // 0x00000001412AEB50

// 0x0000000142D8B860
void* sub_0000000142D8B860(Object_142D8B860* pArg1, Object_142D8B860_1* pArg2)
{
    Object_142D8B860* pLocal1 = pArg1;
    sub_00000001412AEB50(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n08;
    sub_000000014052EE20(pLocal2, &pArg2->n08);
    pArg1->pC0 = pArg2->pC0;
    void* pLocal3 = &pArg1->nC8;
    sub_000000014052F3F0(pLocal3, &pArg2->nC8);
    return pArg1;
}
