// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141109DC0;
struct Object_141109DC0_1;
struct Object_141109DC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
};
struct Object_141109DC0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141109490(void*, void*);   // 0x0000000141109490

// 0x0000000141109DC0
void* sub_0000000141109DC0(Object_141109DC0* pArg1, Object_141109DC0_1* pArg2)
{
    Object_141109DC0* pLocal1 = pArg1;
    sub_0000000141109490(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n18;
    sub_0000000141109490(pLocal2, &pArg2->n18);
    void* pLocal3 = &pArg1->n30;
    sub_0000000141109490(pLocal3, &pArg2->n30);
    void* pLocal4 = &pArg1->n48;
    sub_0000000141109490(pLocal4, &pArg2->n48);
    return pArg1;
}
