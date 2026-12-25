// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432D7590;
struct Object_1432D7590
{
    char _unk0x00[0x1C];
};

bool sub_00000001432D98D0(void*, void*, void*);   // 0x00000001432D98D0

// 0x00000001432D7590
void* sub_00000001432D7590(Object_1432D7590* pArg1, Object_1432D7590* pArg2, unsigned char nArg3)
{
    if (pArg1 == pArg2)
        return pArg2;
    Object_1432D7590* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pArg1, ++pLocal1)
    {
        if (sub_00000001432D98D0(&nArg3, pArg1, pLocal1))
            return pArg1;
    }
    return pArg2;
}
