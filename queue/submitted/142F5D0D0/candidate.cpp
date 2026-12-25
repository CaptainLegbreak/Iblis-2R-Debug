// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F5D0D0;
struct Object_142F5D0D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140381600(void*);   // 0x0000000140381600
void* sub_0000000142F5F5F0(void*);   // 0x0000000142F5F5F0
void* sub_0000000142F60460(void*, void*);   // 0x0000000142F60460

// 0x0000000142F5D0D0
void* sub_0000000142F5D0D0(Object_142F5D0D0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(unsigned char*)sub_0000000140381600(pArg2);
    void* pLocal1 = &pArg1->n08;
    sub_0000000142F60460(pLocal1, sub_0000000142F5F5F0(pArg3));
    return pArg1;
}
