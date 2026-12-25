// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143970250
void sub_0000000143970250(short** pArg1, short** pArg2, short** pArg3, short** pArg4, short** pArg5, unsigned long long* pArg6)
{
    for (unsigned long long nLocal1 = 0; nLocal1 < *pArg6; ++nLocal1)
    {
        **pArg5 = **pArg1;
        ++*pArg5;
        ++*pArg1;
        **pArg5 = **pArg2;
        ++*pArg5;
        ++*pArg2;
        **pArg5 = **pArg3;
        ++*pArg5;
        ++*pArg3;
        **pArg5 = **pArg4;
        ++*pArg5;
        ++*pArg4;
    }
}
