// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0

// 0x00000001441CF0E0
int sub_00000001441CF0E0(void* pArg1, long long* pArg2, unsigned int nArg3)
{
    unsigned int nLocal1;
    if (nArg3 > 32)
    {
        unsigned int nLocal2;
        if (!sub_00000001441CECB0(pArg1, &nLocal2, nArg3 - 32))
            return 0;
        if (!sub_00000001441CECB0(pArg1, &nLocal1, 32))
            return 0;
        *pArg2 = nLocal2;
        *pArg2 <<= 32;
        *pArg2 = *pArg2 | (unsigned long long)nLocal1;
    }
    else
    {
        if (!sub_00000001441CECB0(pArg1, &nLocal1, nArg3))
            return 0;
        *pArg2 = nLocal1;
    }
    return 1;
}
