// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B6C560;
struct Object_142B6C560_1;
struct Object_142B6C560_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};
struct Object_142B6C560
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

void* sub_0000000142B6DDE0(void*, void*);   // 0x0000000142B6DDE0

// 0x0000000142B6C560
void* sub_0000000142B6C560(Object_142B6C560* pArg1, Object_142B6C560_1* pArg2)
{
    Object_142B6C560* pLocal1 = pArg1;
    sub_0000000142B6DDE0(pLocal1, &pArg2->n00);
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg1->p20 = pArg2->p20;
    pArg1->p28 = pArg2->p28;
    pArg1->p30 = pArg2->p30;
    return pArg1;
}
