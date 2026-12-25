// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F4BF40;
struct Object_142F4BF40
{
    char _unk0x00[0x570];
    unsigned char n570;                     // 0x570
};

void sub_0000000142F4BEA0(void*, unsigned char);   // 0x0000000142F4BEA0

// 0x0000000142F4BF40
void sub_0000000142F4BF40(Object_142F4BF40* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n570;
    sub_0000000142F4BEA0(pLocal1, nArg2);
}
