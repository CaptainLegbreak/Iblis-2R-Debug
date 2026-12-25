// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141100820;
struct Object_141100820_1;
struct Object_141100820_2;
struct Object_141100820_2
{
    char _unk0x00[0x8];
};
struct Object_141100820_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x217];
    Object_141100820_2 t220;                // 0x220
    float f228;                             // 0x228
};
struct Object_141100820
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x217];
    Object_141100820_2 t220;                // 0x220
    float f228;                             // 0x228
};

void* sub_0000000141104830(void*, void*);   // 0x0000000141104830

// 0x0000000141100820
void* sub_0000000141100820(Object_141100820* pArg1, Object_141100820_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000141104830(pLocal1, &pArg2->n08);
    pArg1->t220 = pArg2->t220;
    pArg1->f228 = pArg2->f228;
    return pArg1;
}
