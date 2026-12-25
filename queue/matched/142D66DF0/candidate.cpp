// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D66DF0;
struct Object_142D66DF0_1;
struct Object_142D66DF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    void* p30;                              // 0x30
};
struct Object_142D66DF0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    void* p30;                              // 0x30
};

void* sub_0000000142D67510(void*, void*);   // 0x0000000142D67510
void* sub_0000000142D676F0(void*, void*);   // 0x0000000142D676F0

// 0x0000000142D66DF0
void* sub_0000000142D66DF0(Object_142D66DF0* pArg1, Object_142D66DF0_1* pArg2)
{
    Object_142D66DF0* pLocal1 = pArg1;
    sub_0000000142D676F0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n18;
    sub_0000000142D67510(pLocal2, &pArg2->n18);
    pArg1->p30 = pArg2->p30;
    return pArg1;
}
