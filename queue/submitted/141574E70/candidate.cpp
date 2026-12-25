// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141574E70;
struct Object_141574E70_1;
struct Object_141574E70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};
struct Object_141574E70
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};

void* sub_00000001415749E0(void*, void*);   // 0x00000001415749E0

// 0x0000000141574E70
void* sub_0000000141574E70(Object_141574E70* pArg1, Object_141574E70_1* pArg2)
{
    Object_141574E70* pLocal1 = pArg1;
    sub_00000001415749E0(pLocal1, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->p18 = pArg2->p18;
    return pArg1;
}
