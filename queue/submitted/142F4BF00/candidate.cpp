// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F4BF00;
struct Object_142F4BF00
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
};

void sub_0000000142F4BE80(void*, unsigned char);   // 0x0000000142F4BE80

// 0x0000000142F4BF00
void sub_0000000142F4BF00(Object_142F4BF00* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n290;
    sub_0000000142F4BE80(pLocal1, nArg2);
}
