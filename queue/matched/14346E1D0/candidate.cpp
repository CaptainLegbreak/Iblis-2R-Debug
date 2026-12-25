// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346E1D0;
struct Object_14346E1D0
{
    char _unk0x00[0x10];
    Object_14346E1D0* p10;                  // 0x10
    char _unk0x18[0x54];
    int n6C;                                // 0x6C
};

// 0x000000014346E1D0
void sub_000000014346E1D0(Object_14346E1D0* pArg1)
{
    Object_14346E1D0* pLocal1 = pArg1;
    while (pArg1)
    {
        pLocal1 = pArg1->p10;
        --pArg1->n6C;
        pArg1 = pLocal1;
    }
}
