// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001439703F0
void sub_00000001439703F0(short** pArg1, short** pArg2, short** pArg3, short** pArg4, unsigned long long* pArg5)
{
    for (unsigned long long nLocal1 = 0; nLocal1 < *pArg5; ++nLocal1)
    {
        **pArg4 = **pArg1;
        ++*pArg4;
        ++*pArg1;
        **pArg4 = **pArg2;
        ++*pArg4;
        ++*pArg2;
        **pArg4 = **pArg3;
        ++*pArg4;
        ++*pArg3;
    }
}
