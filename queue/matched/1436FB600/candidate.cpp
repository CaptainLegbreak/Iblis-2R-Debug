// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436FB600;
struct Object_1436FB600
{
    char _unk0x00[0x18];
};

bool sub_00000001436F93F0(void*, void*, void*);   // 0x00000001436F93F0
void* sub_00000001436FA870(void*, void*, unsigned char);   // 0x00000001436FA870
void* sub_00000001436FB3E0(void*);   // 0x00000001436FB3E0

// 0x00000001436FB600
void* sub_00000001436FB600(Object_1436FB600* pArg1, Object_1436FB600* pArg2, unsigned char nArg3)
{
    pArg1 = (Object_1436FB600*)sub_00000001436FA870(pArg1, pArg2, nArg3);
    if (pArg1 == pArg2)
        return pArg2;
    Object_1436FB600* pLocal1 = pArg1;
    ++pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (!sub_00000001436F93F0(&nArg3, pLocal1, pArg1))
        {
            ++pLocal1;
            *pLocal1 = *(Object_1436FB600*)sub_00000001436FB3E0(pArg1);
        }
    }
    ++pLocal1;
    return pLocal1;
}
