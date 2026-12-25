// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F5FFD0;
struct Object_142F5FFD0_1;
struct Object_142F5FFD0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
};
struct Object_142F5FFD0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_0000000141062640(void*, void*);   // 0x0000000141062640

// 0x0000000142F5FFD0
void* sub_0000000142F5FFD0(Object_142F5FFD0* pArg1, Object_142F5FFD0_1* pArg2)
{
    Object_142F5FFD0* pLocal1 = pArg1;
    sub_0000000141062640(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n08;
    sub_000000014052F3F0(pLocal2, &pArg2->n08);
    pArg1->n18 = pArg2->n18;
    return pArg1;
}
