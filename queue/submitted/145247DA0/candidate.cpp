// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145247DA0;
struct Object_145247DA0_1;
struct Object_145247DA0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_145247DA0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140C8B2D0(void*, void*);   // 0x0000000140C8B2D0
void* sub_000000014524C320(void*, void*);   // 0x000000014524C320
void* sub_000000014524C460(void*, void*);   // 0x000000014524C460

// 0x0000000145247DA0
void* sub_0000000145247DA0(Object_145247DA0* pArg1, Object_145247DA0_1* pArg2)
{
    Object_145247DA0* pLocal1 = pArg1;
    sub_000000014524C460(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n10;
    sub_000000014524C320(pLocal2, &pArg2->n10);
    void* pLocal3 = &pArg1->n20;
    sub_0000000140C8B2D0(pLocal3, &pArg2->n20);
    return pArg1;
}
