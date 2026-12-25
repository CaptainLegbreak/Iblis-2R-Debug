// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE2C00;
struct Object_142FE2C00
{
    char _unk0x00[0x10];
};

void* sub_0000000142FE2B80(void*);   // 0x0000000142FE2B80
bool sub_0000000142FE3970(void*, void*);   // 0x0000000142FE3970

// 0x0000000142FE2C00
void* sub_0000000142FE2C00(Object_142FE2C00* pArg1, Object_142FE2C00* pArg2, int nArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_0000000142FE3970(&nArg3, pArg1))
            break;
        ++pArg1;
    }
    Object_142FE2C00* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_0000000142FE3970(&nArg3, pArg1))
        {
            *pLocal1 = *(Object_142FE2C00*)sub_0000000142FE2B80(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}
