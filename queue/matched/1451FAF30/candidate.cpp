// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000144B0B720(unsigned short, unsigned short);   // 0x0000000144B0B720

// 0x00000001451FAF30
void* sub_00000001451FAF30(short* pArg1, long long nArg2, short* pArg3, long long nArg4, long long nArg5)
{
    if ((unsigned long long)nArg4 > nArg2)
        nArg4 = nArg2;
    if (nArg5 == 0)
        return (void*)nArg4;
    if (nArg2 == 0)
        return (void*)-1;
    long long nLocal1 = nArg2 - 1;
    if ((unsigned long long)nArg4 < nLocal1)
        nLocal1 = nArg4;
    for (;;)
    {
        for (long long nLocal2 = 0; (unsigned long long)nLocal2 < nArg5; ++nLocal2)
        {
            if (sub_0000000144B0B720(pArg1[nLocal1], pArg3[nLocal2]))
                return (void*)nLocal1;
        }
        if (nLocal1 == 0)
            break;
        --nLocal1;
    }
    return (void*)-1;
}
