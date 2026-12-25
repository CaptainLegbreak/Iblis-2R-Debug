// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198CBD0;
struct Object_14198CBD0_1;
struct Object_14198CBD0_2;
struct Object_14198CBD0_1
{
    char _unk0x00[0x84];
};
struct Object_14198CBD0_2
{
    Object_14198CBD0_1 t00;                 // 0x00
};
struct Object_14198CBD0
{
    Object_14198CBD0_1 t00;                 // 0x00
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0

// 0x000000014198CBD0
void* sub_000000014198CBD0(Object_14198CBD0* pArg1, Object_14198CBD0_2* pArg2, void* pArg3)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n88;
    sub_000000014052F3F0(pLocal1, pArg3);
    return pArg1;
}
