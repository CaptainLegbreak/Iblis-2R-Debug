// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F60060;
struct Object_142F60060
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_0000000141062640(void*, void*);   // 0x0000000141062640
void* sub_0000000142F5D0C0(void*);   // 0x0000000142F5D0C0

// 0x0000000142F60060
void* sub_0000000142F60060(Object_142F60060* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    Object_142F60060* pLocal1 = pArg1;
    sub_0000000141062640(pLocal1, sub_0000000142F5D0C0(pArg2));
    void* pLocal2 = &pArg1->n08;
    sub_000000014052F3F0(pLocal2, pArg3);
    pArg1->n18 = *pArg4;
    return pArg1;
}
