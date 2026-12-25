// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141576190;
struct Object_141576190_1;
struct Object_141576190_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};
struct Object_141576190
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};

void* sub_0000000141576010(void*, void*);   // 0x0000000141576010

// 0x0000000141576190
void* sub_0000000141576190(Object_141576190* pArg1, Object_141576190_1* pArg2)
{
    sub_0000000141576010(&pArg1->n00, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->p18 = pArg2->p18;
    return pArg1;
}
