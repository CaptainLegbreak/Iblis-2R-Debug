// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140919C60;
struct Object_140919C60
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x48];
    Object_140919C60* p68;                  // 0x68
    char _unk0x70[0x20];
    Object_140919C60* p90;                  // 0x90
    Object_140919C60* p98;                  // 0x98
};

// 0x0000000140919C60
void* sub_0000000140919C60(Object_140919C60* pArg1, int nArg2)
{
    if (!pArg1)
        return nullptr;
    Object_140919C60* pLocal1 = pArg1;
    if (pLocal1->n1C & 0x80000000)
    {
        if (nArg2 & 0x2000)
            pLocal1 = pLocal1->p98;
        else
            pLocal1 = pLocal1->p90;
    }
    nArg2 &= -8193;
    while (pLocal1)
    {
        if (pLocal1->n1C & nArg2)
            return pLocal1;
        pLocal1 = pLocal1->p68;
    }
    return nullptr;
}
