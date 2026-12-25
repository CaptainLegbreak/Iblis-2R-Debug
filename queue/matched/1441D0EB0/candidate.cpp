// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0

// 0x00000001441D0EB0
int sub_00000001441D0EB0(void* pArg1, int* pArg2)
{
    int nLocal1 = 0;
    if (!sub_00000001441CECB0(pArg1, &nLocal1, 8))
        return 0;
    int nLocal2;
    if (!sub_00000001441CECB0(pArg1, &nLocal2, 8))
        return 0;
    nLocal1 |= nLocal2 << 8;
    if (!sub_00000001441CECB0(pArg1, &nLocal2, 8))
        return 0;
    nLocal1 |= nLocal2 << 16;
    if (!sub_00000001441CECB0(pArg1, &nLocal2, 8))
        return 0;
    nLocal1 |= nLocal2 << 24;
    *pArg2 = nLocal1;
    return 1;
}
