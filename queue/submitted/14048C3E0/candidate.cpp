// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14048C3E0;
struct Object_14048C3E0
{
    char _unk0x00[0x8];
};

bool sub_000000014048B850(void*, void*, void*);   // 0x000000014048B850

// 0x000000014048C3E0
void* sub_000000014048C3E0(Object_14048C3E0* pArg1, Object_14048C3E0* pArg2, unsigned char nArg3)
{
    if (pArg1 == pArg2)
        return pArg2;
    Object_14048C3E0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pArg1, ++pLocal1)
    {
        if (sub_000000014048B850(&nArg3, pArg1, pLocal1))
            return pArg1;
    }
    return pArg2;
}
