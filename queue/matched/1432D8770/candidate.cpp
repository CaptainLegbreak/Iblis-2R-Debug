// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432D8770;
struct Object_1432D8770
{
    char _unk0x00[0x1C];
};

void* sub_00000001432D7590(void*, void*, unsigned char);   // 0x00000001432D7590
void* sub_00000001432D8490(void*);   // 0x00000001432D8490
bool sub_00000001432D98D0(void*, void*, void*);   // 0x00000001432D98D0

// 0x00000001432D8770
void* sub_00000001432D8770(Object_1432D8770* pArg1, Object_1432D8770* pArg2, unsigned char nArg3)
{
    pArg1 = (Object_1432D8770*)sub_00000001432D7590(pArg1, pArg2, nArg3);
    if (pArg1 == pArg2)
        return pArg2;
    Object_1432D8770* pLocal1 = pArg1;
    ++pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (!sub_00000001432D98D0(&nArg3, pLocal1, pArg1))
        {
            ++pLocal1;
            *pLocal1 = *(Object_1432D8770*)sub_00000001432D8490(pArg1);
        }
    }
    ++pLocal1;
    return pLocal1;
}
