// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140C5E2F0(void*, unsigned char);   // 0x0000000140C5E2F0

// 0x0000000140C5BD40
void* sub_0000000140C5BD40(unsigned char* pArg1, unsigned char* pArg2, unsigned char nArg3)
{
    long long nLocal1 = 0;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000140C5E2F0(&nArg3, *pArg1))
            ++nLocal1;
    }
    return (void*)nLocal1;
}
