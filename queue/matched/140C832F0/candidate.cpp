// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C832F0;
struct Object_140C832F0
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};

// 0x0000000140C832F0
void sub_0000000140C832F0(Object_140C832F0* pArg1, unsigned short nArg2, int nArg3)
{
    Object_140C832F0* pLocal1 = pArg1;
    if (nArg3 != 0)
    {
        pLocal1->n0E |= nArg2;
        return;
    }
    pLocal1->n0E &= ~nArg2;
}
