// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141103820;
struct Object_141103820_1;
struct Object_141103820_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
};
struct Object_141103820
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
};

void* sub_0000000140675ED0(void*, void*);   // 0x0000000140675ED0
void* sub_0000000141107380(void*, void*);   // 0x0000000141107380

// 0x0000000141103820
void* sub_0000000141103820(Object_141103820* pArg1, Object_141103820_1* pArg2)
{
    Object_141103820* pLocal1 = pArg1;
    sub_0000000141107380(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n10;
    sub_0000000140675ED0(pLocal2, &pArg2->n10);
    pArg1->p18 = pArg2->p18;
    return pArg1;
}
