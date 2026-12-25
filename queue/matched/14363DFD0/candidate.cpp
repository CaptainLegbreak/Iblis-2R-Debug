// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14363DFD0;
struct Object_14363DFD0_1;
struct Object_14363DFD0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
};
struct Object_14363DFD0
{
    char _unk0x00[0x68];
    Object_14363DFD0_1* p68;                // 0x68
};

// 0x000000014363DFD0
unsigned char sub_000000014363DFD0(Object_14363DFD0* pArg1)
{
    bool bLocal1 = false;
    if (!pArg1->p68)
        return 0;
    Object_14363DFD0_1* pLocal2 = pArg1->p68;
    bLocal1 = pLocal2[0].n00 != 0;
    return bLocal1;
}
