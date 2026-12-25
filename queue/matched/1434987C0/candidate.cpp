// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434987C0;
struct Object_1434987C0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned short* p18;                    // 0x18
};

// 0x00000001434987C0
int sub_00000001434987C0(Object_1434987C0* pArg1)
{
    pArg1->n0C = pArg1->n10;
    if (pArg1->n0C < pArg1->n14)
        return pArg1->p18[pArg1->n0C];
    else
        return 0xFFFF;
}
