// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FBA970;
struct Object_142FBA970_1;
struct Object_142FBA970_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    float f14;                              // 0x14
    float f18;                              // 0x18
};
struct Object_142FBA970
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    float f14;                              // 0x14
    float f18;                              // 0x18
};

void* sub_0000000141063140(void*, void*);   // 0x0000000141063140

// 0x0000000142FBA970
void* sub_0000000142FBA970(Object_142FBA970* pArg1, Object_142FBA970_1* pArg2)
{
    Object_142FBA970* pLocal1 = pArg1;
    sub_0000000141063140(pLocal1, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->f14 = pArg2->f14;
    pArg1->f18 = pArg2->f18;
    return pArg1;
}
