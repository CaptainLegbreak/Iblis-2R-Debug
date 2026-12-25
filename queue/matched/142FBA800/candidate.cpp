// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FBA800;
struct Object_142FBA800_1;
struct Object_142FBA800_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};
struct Object_142FBA800
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620
void* sub_0000000141063140(void*, void*);   // 0x0000000141063140

// 0x0000000142FBA800
void* sub_0000000142FBA800(Object_142FBA800* pArg1, Object_142FBA800_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000141063140(pLocal1, &pArg2->n08);
    pArg1->f18 = pArg2->f18;
    void* pLocal2 = &pArg1->n20;
    sub_00000001405D8620(pLocal2, &pArg2->n20);
    return pArg1;
}
