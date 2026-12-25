// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F00920;
struct Object_142F00920_1;
struct Object_142F00920
{
    char _unk0x00[0x10];
};
struct Object_142F00920_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    Object_142F00920 at28[1];               // 0x28
    char _unk0x38[0x20];
    unsigned int n58;                       // 0x58
};

void sub_0000000142F01F60(void*, void*);   // 0x0000000142F01F60

// 0x0000000142F00920
void sub_0000000142F00920(Object_142F00920_1* pArg1, void* pArg2)
{
    Object_142F00920* pLocal1 = &pArg1->at28[(unsigned long long)pArg1->n58];
    Object_142F00920* pLocal2 = pLocal1;
    sub_0000000142F01F60(pLocal2, pArg1->p00);
}
