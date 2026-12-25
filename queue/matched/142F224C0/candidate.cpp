// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F224C0;
struct Object_142F224C0
{
    char _unk0x00[0x138B48];
    unsigned char n138B48;                  // 0x138B48
};

void sub_0000000143092110(void*, void*);   // 0x0000000143092110

// 0x0000000142F224C0
void sub_0000000142F224C0(Object_142F224C0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n138B48;
    sub_0000000143092110(pLocal1, pArg2);
}
