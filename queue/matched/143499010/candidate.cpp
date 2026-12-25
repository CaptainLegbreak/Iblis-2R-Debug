// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143499010;
struct Object_143499010
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    unsigned short* p18;                    // 0x18
};

// 0x0000000143499010
int sub_0000000143499010(Object_143499010* pArg1)
{
    if (pArg1->n0C < pArg1->n14)
    {
        unsigned short nLocal1 = pArg1->p18[pArg1->n0C];
        ++pArg1->n0C;
        return nLocal1;
    }
    else
        return 0xFFFF;
}
