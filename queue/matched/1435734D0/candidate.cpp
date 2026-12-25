// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435734D0;
struct Object_1435734D0_1;
struct Object_1435734D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_1435734D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void* sub_0000000143541550(void*, void*);   // 0x0000000143541550

// 0x00000001435734D0
void* sub_00000001435734D0(Object_1435734D0* pArg1, Object_1435734D0_1* pArg2)
{
    sub_0000000143541550(&pArg1->n00, &pArg2->n00);
    pArg1->p18 = pArg2->p18;
    pArg1->p20 = pArg2->p20;
    return pArg1;
}
