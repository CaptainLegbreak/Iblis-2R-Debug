// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A769A0;
struct Object_144A769A0
{
    char _unk0x00[0x11C];
    unsigned char n11C;                     // 0x11C
};

void sub_0000000144A77740(void*, void*, void*);   // 0x0000000144A77740
void sub_0000000144A77890(void*, void*, void*, void*);   // 0x0000000144A77890

// 0x0000000144A769A0
void sub_0000000144A769A0(Object_144A769A0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n11C)
    {
        sub_0000000144A77740(pArg1, pArg2, pArg3);
        return;
    }
    sub_0000000144A77890(pArg1, pArg2, pArg3, pArg4);
}
