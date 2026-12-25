// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
int sub_0000000143527590(void*, int);   // 0x0000000143527590

// 0x0000000143523EC0
int sub_0000000143523EC0(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; sub_0000000143527590(pArg1, nLocal2) || sub_0000000143527590(pArg2, nLocal2); ++nLocal2)
    {
        if (sub_0000000143526BE0(pArg1, nLocal2) != sub_0000000143526BE0(pArg2, nLocal2))
            nLocal1 = (unsigned int)sub_0000000143526BE0(pArg1, nLocal2) > sub_0000000143526BE0(pArg2, nLocal2) ? 1 : -1;
    }
    return nLocal1;
}
