// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436FA870;
struct Object_1436FA870
{
    char _unk0x00[0x18];
};

bool sub_00000001436F93F0(void*, void*, void*);   // 0x00000001436F93F0

// 0x00000001436FA870
void* sub_00000001436FA870(Object_1436FA870* pArg1, Object_1436FA870* pArg2, unsigned char nArg3)
{
    if (pArg1 == pArg2)
        return pArg2;
    Object_1436FA870* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pArg1, ++pLocal1)
    {
        if (sub_00000001436F93F0(&nArg3, pArg1, pLocal1))
            return pArg1;
    }
    return pArg2;
}
