// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AFFE20;
struct Object_142AFFE20_1;
struct Object_142AFFE20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_142AFFE20
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void* sub_0000000141105A50(void*, void*);   // 0x0000000141105A50

// 0x0000000142AFFE20
void* sub_0000000142AFFE20(Object_142AFFE20* pArg1, Object_142AFFE20_1* pArg2)
{
    Object_142AFFE20* pLocal1 = pArg1;
    sub_0000000141105A50(pLocal1, &pArg2->n00);
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    return pArg1;
}
