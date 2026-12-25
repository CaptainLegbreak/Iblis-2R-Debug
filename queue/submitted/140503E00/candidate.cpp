// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140506140;
struct Object_140506140
{
    char _unk0x00[0x64];
};

void* sub_0000000140503BB0(void*);   // 0x0000000140503BB0
bool sub_0000000140506140(int*, Object_140506140*);   // 0x0000000140506140

// 0x0000000140503E00
void* sub_0000000140503E00(Object_140506140* pArg1, Object_140506140* pArg2, int nArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_0000000140506140(&nArg3, pArg1))
            break;
        ++pArg1;
    }
    Object_140506140* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_0000000140506140(&nArg3, pArg1))
        {
            *pLocal1 = *(Object_140506140*)sub_0000000140503BB0(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}
