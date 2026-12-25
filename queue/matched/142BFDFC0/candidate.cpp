// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BFDFC0;
struct Object_142BFDFC0
{
    char _unk0x00[0x14];
};

bool sub_0000000142CB34C0(void*, void*, void*);   // 0x0000000142CB34C0

// 0x0000000142BFDFC0
void* sub_0000000142BFDFC0(Object_142BFDFC0* pArg1, Object_142BFDFC0* pArg2, void* pArg3)
{
    if (pArg1 == pArg2)
        return pArg2;
    Object_142BFDFC0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pArg1, ++pLocal1)
    {
        if (sub_0000000142CB34C0(&pArg3, pArg1, pLocal1))
            return pArg1;
    }
    return pArg2;
}
