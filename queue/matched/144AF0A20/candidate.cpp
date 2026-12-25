// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AF0A20;
struct Object_144AF0A20
{
    char _unk0x00[0xA0];
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void sub_0000000140486560(void*, void*);   // 0x0000000140486560

// 0x0000000144AF0A20
void sub_0000000144AF0A20(Object_144AF0A20* pArg1, void* pArg2)
{
    unsigned int nLocal1 = pArg1->nA0 + pArg1->nA8 + pArg1->nA4;
    if ((unsigned long long)sub_000000014039A0F0(pArg2) < (unsigned long long)nLocal1)
        sub_0000000140486560(pArg2, (void*)(unsigned long long)nLocal1);
}
