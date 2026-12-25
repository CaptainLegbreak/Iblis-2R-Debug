// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A00BD0;
struct Object_144A00BD0
{
    char _unk0x00[0x350];
    unsigned char n350;                     // 0x350
};

void* sub_0000000144A09E30(void*);   // 0x0000000144A09E30
void* sub_0000000144A105E0(void*, void*, void*);   // 0x0000000144A105E0

// 0x0000000144A00BD0
void* sub_0000000144A00BD0(Object_144A00BD0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n350;
    sub_0000000144A105E0(pLocal1, pArg2, sub_0000000144A09E30(pArg3));
    return pArg2;
}
