// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FB9770;
struct Object_142FB9770_1;
struct Object_142FB9770_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
};
struct Object_142FB9770
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
};

void* sub_0000000141063140(void*, void*);   // 0x0000000141063140

// 0x0000000142FB9770
void* sub_0000000142FB9770(Object_142FB9770* pArg1, Object_142FB9770_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000141063140(pLocal1, &pArg2->n08);
    pArg1->n18 = pArg2->n18;
    return pArg1;
}
